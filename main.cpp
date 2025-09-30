#include <iostream>
#include <fstream>
#include<conio.h>

using namespace std;

class User
{
protected:

    string user_name;
    string user_password;

public:

    virtual void dis_user(void)
    {

    }
};

class store : public User
{
    int balance;
    float credit;

public:

    void buy_book(string s)
    {
        string b_name;
        string a_name;
        string gen;
        int bal;
        float cre;
        ifstream fk;
        fk.open("Store.txt");

        while(1)
        {
            fk >> b_name;
            fk >> a_name;
            fk >> gen;
            fk >> bal;
            fk >> cre;

            if(s == b_name)
            {
                break;
            }
        }
        char cnt4;
        cout << endl;
        cout << endl;
        cout << "(a) Buy with Money" << endl;
        cout << "(b) Buy with Credit" << endl;
        cin >> cnt4;
        while(cnt4 != 'a' && cnt4 != 'b')
        {
            cout << endl;
            cout << "Wrong input" << endl;
            cout << "Try Again" << endl;
            cout << endl;
            cin >> cnt4;
        }
        system("cls");

        if (cnt4 == 'a')
        {
            update2(bal);
            cout << "_________________________________________" << "Receipt" << "________________________________________" << endl;
            cout << endl;
            cout << endl;
            cout << "               " << "----------------------------------------------------------------------------------" << endl;
            cout << "               " << "|         Date : 24/09/2023                                                      |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Bill no : 74756                                                        |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Customer : Arefeen                                                     |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Customer ID : 7440                                                     |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Book Purchased : 01                                                    |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Book Cost:"<<bal<<"                                                         |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "----------------------------------------------------------------------------------" << endl;
        }

        else if(cnt4 == 'b')
        {
            update1(cre);
            cout << "_________________________________________" << "Receipt" << "________________________________________" << endl;
            cout << endl;
            cout << endl;
            cout << "               " << "----------------------------------------------------------------------------------" << endl;
            cout << "               " << "|         Date : 24/09/2023                                                      |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Bill no : 74756                                                        |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Customer : Arefeen                                                     |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Customer ID : 7440                                                     |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Book Purchased : 01                                                    |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "|         Book Cost:"<<cre<<"                                                        |" << endl;
            cout << "               " << "|                                                                                |" << endl;
            cout << "               " << "----------------------------------------------------------------------------------" << endl;
        }
    }
    void set_info(string a, int b, float c)
    {
        user_name = a;
        balance = b;
        credit = c;
    }
    void update1(int a)
    {
        credit = credit - a;
    }

    void update2(int a)
    {
        balance = balance - a;
    }

    friend ostream & operator << (ostream &fin, store &x);
};


template <class t>
t calculate (t a, t b)
{
    a = a - b;
    return a;
}



ostream & operator << (ostream &fin, store &x)
{
    fin << endl;
    fin << endl;
    fin << "User Name: " << x.user_name << endl;
    fin << "Balance: " << x.balance << endl;
    fin << "Credit: " << x.credit << endl;

    return fin;
}

class book : public User
{
    string book_name;
    string author_name;
    string genre;
    int page_no;
    int in_ptr;
    int fin_ptr;
    int cur_page;
    float progress;

public:

    void get_info(string s)
    {
        ifstream fs;
        fs.open("Book_list.txt");
        while(1)
        {
            fs >> book_name;
            fs >> author_name;
            fs >> genre;
            fs >> in_ptr;
            if(book_name == s)
            {
                break;
            }
        }
        fs.close();
    }

    void open_book(string s)
    {
        string t =".txt";
        string b;
        ifstream fb;
        b = s + t;
        cout << b;
        fb.open(b);
        fb.seekg(in_ptr, ios :: cur);

        in_ptr = fb.tellg();
        fin_ptr = in_ptr + 5000;

        while(fin_ptr > in_ptr)
        {
            string w;
            fb >> w;
            cout << w << " " ;
            in_ptr = fb.tellg();
            if(fb.eof() != 0)
            {
                break;
            }
        }

        char cnt2;
        int x =1;
        do
        {
            cout << endl;
            cout << endl;
            cout << "(n) Next Page" << endl;
            cout << "(p) Previous Page" << endl;
            cout << "(g) Goto" << endl;
            cout << "(c) Close book" << endl;

            cin >> cnt2;

            while(cnt2 != 'n' && cnt2 != 'p' && cnt2 != 'g' && cnt2 != 'c')
            {
                cout << endl;
                cout << "Wrong input" << endl;
                cout << "Try Again" << endl;
                cout << endl;
                cin >> cnt2;
            }
            system("cls");

            if(cnt2 == 'n')
            {
                fin_ptr = in_ptr + 5000;

                while(fin_ptr > in_ptr)
                {
                    string w;
                    fb >> w;
                    cout << w << " " ;
                    in_ptr = fb.tellg();
                    if(fb.eof() != 0)
                    {
                        break;
                    }
                }
            }

            else if(cnt2 == 'p')
            {
                if(in_ptr > 10000)
                {
                    in_ptr = in_ptr - 10000;
                }
                else
                {
                    in_ptr = 0;
                }
                fin_ptr = in_ptr + 5000;
                fb.seekg(in_ptr, ios :: beg);

                while(fin_ptr > in_ptr)
                {
                    string w;
                    fb >> w;
                    cout << w << " " ;
                    in_ptr = fb.tellg();
                    if(fb.eof() != 0)
                    {
                        break;
                    }

                }
            }
            else if(cnt2 == 'g')
            {
                char cnt3;

                cout << endl;
                cout << endl;
                cout << "(a) Go to Beginning" << endl;
                cout << "(b) Go to End" << endl;
                cout << "(c) Go to page" << endl;

                cin >> cnt3;

                while(cnt3 != 'a' && cnt3 != 'b' && cnt3 != 'c')
                {
                    cout << endl;
                    cout << "Wrong input" << endl;
                    cout << "Try Again" << endl;
                    cout << endl;
                    cin >> cnt3;
                }
                system("cls");

                if(cnt3 == 'a')
                {
                    in_ptr = 0;
                    fb.seekg(in_ptr, ios :: beg);
                    fin_ptr = in_ptr + 5000;

                    while(fin_ptr > in_ptr)
                    {
                        string w;
                        fb >> w;
                        cout << w << " " ;
                        in_ptr = fb.tellg();
                        if(fb.eof() != 0)
                        {
                            break;
                        }
                    }
                }

                else if(cnt3 == 'b')
                {
                    fb.seekg(-5000, ios :: end);
                    in_ptr = fb.tellg();

                    fin_ptr = in_ptr + 5000;

                    while(fin_ptr > in_ptr)
                    {
                        string w;
                        fb >> w;
                        cout << w << " " ;
                        in_ptr = fb.tellg();
                        if(fb.eof() != 0)
                        {
                            break;
                        }
                    }
                }
                else if(cnt3 == 'c')
                {
                    int pg;
                    cout << "Enter the number of page: " ;
                    cin >> pg;
                    in_ptr = pg*5000;
                    fb.seekg(in_ptr, ios :: beg);

                    fin_ptr = in_ptr + 5000;

                    while(fin_ptr > in_ptr)
                    {
                        string w;
                        fb >> w;
                        cout << w << " " ;
                        in_ptr = fb.tellg();
                        if(fb.eof() != 0)
                        {
                            break;
                        }
                    }


                }

            }

            else if(cnt2 == 'c')
            {
                fb.close();
                x = 0;
            }
        }
        while(x);

    }


} b1;




int main()
{
    char cnt1;
    store ss1;
    ss1.set_info("Arefeen", 10000, 100.00);

    do
    {

        cout << "_________________________________________" << "Main Menu" << "________________________________________" << endl;
        cout << endl;
        cout << endl;
        cout <<"     "<< "---------------"<< endl;;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|    Store    |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "---------------" << endl;
        cout <<"     "<< "   (a)Store    " << endl;


        cout << endl;
        cout << endl;
        cout <<"     "<< "---------------"<< endl;;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|   Library   |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "---------------" << endl;
        cout <<"     "<< " (b)My Library " << endl;


        cout << endl;
        cout << endl;
        cout <<"     "<< "---------------"<< endl;;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|  Dictionary |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "---------------" << endl;
        cout <<"     "<< " (c)Dictionary " << endl;


        cout << endl;
        cout << endl;
        cout <<"     "<< "---------------"<< endl;;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|   History   |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "|             |" << endl;
        cout <<"     "<< "---------------" << endl;
        cout <<"     "<< "   (d)History   " << endl;

        cout << endl;
        cout << endl;
        cout << "(a) Store" << endl;
        cout << "(b) My Library" << endl;
        cout << "(c) Dictionary" << endl;
        cout << "(d) History" << endl;
        cout << "(m) Main Menu" << endl;

        cin >> cnt1;
        while(cnt1 != 'a' && cnt1 != 'b' && cnt1 != 'c' && cnt1 != 'd' && cnt1 != 'm')
        {
            cout << endl;
            cout << "Wrong input" << endl;
            cout << "Try Again" << endl;
            cout << endl;
            cin >> cnt1;
        }
        system("cls");

        if( cnt1 == 'b')
        {

            do
            {
                cout << "_________________________________________" << "My Library" << "________________________________________" << endl;
                cout << endl;
                cout << endl;
                cout <<"     "<< "---------------"<< endl;;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|   Fiction   |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "---------------" << endl;
                cout <<"     "<< "  (a)Fiction   " << endl;

                cout << endl;
                cout << endl;
                cout <<"     "<< "---------------"<< endl;;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|   Romance   |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "---------------" << endl;
                cout <<"     "<< "  (b)Romance   " << endl;

                cout << endl;
                cout << endl;
                cout <<"     "<< "---------------"<< endl;;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|   Thriller  |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "---------------" << endl;
                cout <<"     "<< "  (c)Thriller  " << endl;

                cout << endl;
                cout << endl;
                cout << "(a) Fiction" << endl;
                cout << "(b) Romance" << endl;
                cout << "(c) Triller" << endl;
                cout << "(l) My Library" << endl;
                cout << "(m) Main Menu" << endl;
                cin >> cnt1;

                while(cnt1 != 'a' && cnt1 != 'b' && cnt1 != 'c' && cnt1 != 'l' && cnt1 != 'm')
                {
                    cout << endl;
                    cout << "Wrong input" << endl;
                    cout << "Try Again" << endl;
                    cout << endl;
                    cin >> cnt1;
                }
                system("cls");




                if( cnt1 == 'a')
                {
                    do
                    {
                        ifstream fp;
                        fp.open("Fiction.txt");
                        int no = 0;
                        string b;

                        cout << "_________________________________________" << "Fiction" << "________________________________________" << endl;
                        while(1)
                        {
                            no ++;
                            fp >> b;
                            if(fp.eof() != 0)
                            {
                                break;
                            }
                            cout << endl;
                            cout << endl;
                            cout <<"     "<< "---------------"<< endl;;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "---------------" << endl;
                            cout <<"     "<< "(" << no << ")" << " " << b << endl;
                        }
                        cout << endl;
                        cout << endl;

                        cout << "(f) Fiction" << endl;
                        cout << "(l) My Library" << endl;
                        cout << "(m) Main Menu" << endl;

                        cin >> cnt1;

                        while(cnt1 != '1' && cnt1 != '2' && cnt1 != '3' && cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'f')
                        {
                            cout << endl;
                            cout << "Wrong input" << endl;
                            cout << "Try Again" << endl;
                            cout << endl;
                            cin >> cnt1;
                        }
                        system("cls");

                        if(cnt1 == '1')
                        {
                            string s1;
                            s1 = "Harry_Potter";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(f) Fiction" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'f')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }

                        else if(cnt1 == '3')
                        {
                            string s1;
                            s1 = "Hobbit";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(f) Fiction" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'f')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }


                        if(cnt1 == '2')
                        {
                            string s1;
                            s1 = "Lord_of_The_Rings";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(f) Fiction" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'f')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }
                    }
                    while(cnt1 == 'f');
                }




                else if( cnt1 == 'b')
                {
                    do
                    {
                        ifstream fp;
                        fp.open("Romance.txt");
                        int no = 0;
                        string b;

                        cout << "_________________________________________" << "Romance" << "________________________________________" << endl;
                        while(1)
                        {
                            no ++;
                            if(fp.eof() != 0)
                            {
                                break;
                            }
                            fp >> b;
                            cout << endl;
                            cout << endl;
                            cout <<"     "<< "---------------"<< endl;;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "---------------" << endl;
                            cout <<"     "<< "(" << no << ")" << " " << b << endl;
                        }
                        cout << endl;
                        cout << endl;

                        cout << "(r) Romance" << endl;
                        cout << "(l) My Library" << endl;
                        cout << "(m) Main Menu" << endl;

                        cin >> cnt1;

                        while(cnt1 != '1' && cnt1 != '2' && cnt1 != '3' && cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'r')
                        {
                            cout << endl;
                            cout << "Wrong input" << endl;
                            cout << "Try Again" << endl;
                            cout << endl;
                            cin >> cnt1;
                        }
                        system("cls");

                        if(cnt1 == '1')
                        {
                            string s1;
                            s1 = "Dear_John";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(r) Romance" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'r')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }

                        else if(cnt1 == '3')
                        {
                            string s1;
                            s1 = "The_Fault_in_our_Stars";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(r) Romance" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'r')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }


                        if(cnt1 == '2')
                        {
                            string s1;
                            s1 = "Romeo_And_Juliet";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(r) Romance" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 'r')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }
                    }
                    while(cnt1 == 'r');
                }





                if( cnt1 == 'c')
                {
                    do
                    {
                        ifstream fp;
                        fp.open("Thriller.txt");
                        int no = 0;
                        string b;

                        cout << "_________________________________________" << "Thriller" << "________________________________________" << endl;
                        while(1)
                        {
                            no ++;
                            fp >> b;
                            if(fp.eof() != 0)
                            {
                                break;
                            }
                            cout << endl;
                            cout << endl;
                            cout <<"     "<< "---------------"<< endl;;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "---------------" << endl;
                            cout <<"     "<< "(" << no << ")" << " " << b << endl;
                        }
                        cout << endl;
                        cout << endl;

                        cout << "(t) Thriller" << endl;
                        cout << "(l) My Library" << endl;
                        cout << "(m) Main Menu" << endl;

                        cin >> cnt1;

                        while(cnt1 != '1' && cnt1 != '2' && cnt1 != 'l' && cnt1 != 'm' && cnt1 != 't')
                        {
                            cout << endl;
                            cout << "Wrong input" << endl;
                            cout << "Try Again" << endl;
                            cout << endl;
                            cin >> cnt1;
                        }
                        system("cls");

                        if(cnt1 == '1')
                        {
                            string s1;
                            s1 = "Angels_And_Demons";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(t) Thriller" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 't')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }

                        else if(cnt1 == '2')
                        {
                            string s1;
                            s1 = "The_Shining";
                            b1.get_info(s1);
                            b1.open_book(s1);

                            cout << endl;
                            cout << endl;

                            cout << "(t) Thriller" << endl;
                            cout << "(l) My Library" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'l' && cnt1 != 'm' && cnt1 != 't')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }



                    }
                    while(cnt1 == 't');
                }






            }
            while(cnt1 == 'l');
        }

        else if(cnt1 == 'c')
        {
        ifstream fb;
        int in_ptr = 0;
        int fin_ptr;
        fb.open("Dictionary.txt");
        fb.seekg(in_ptr, ios :: beg);

        in_ptr = fb.tellg();
        fin_ptr = in_ptr + 5000;

        while(fin_ptr > in_ptr)
        {
            string w;
            fb >> w;
            cout << w << " " ;
            in_ptr = fb.tellg();
            if(fb.eof() != 0)
            {
                break;
            }
        }

        char cnt2;
        int x =1;
        do
        {
            cout << endl;
            cout << endl;
            cout << "(n) Next Page" << endl;
            cout << "(p) Previous Page" << endl;
            cout << "(g) Goto" << endl;
            cout << "(c) Close book" << endl;

            cin >> cnt2;

            while(cnt2 != 'n' && cnt2 != 'p' && cnt2 != 'g' && cnt2 != 'c')
            {
                cout << endl;
                cout << "Wrong input" << endl;
                cout << "Try Again" << endl;
                cout << endl;
                cin >> cnt2;
            }
            system("cls");

            if(cnt2 == 'n')
            {
                fin_ptr = in_ptr + 5000;

                while(fin_ptr > in_ptr)
                {
                    string w;
                    fb >> w;
                    cout << w << " " ;
                    in_ptr = fb.tellg();
                    if(fb.eof() != 0)
                    {
                        break;
                    }
                }
            }

            else if(cnt2 == 'p')
            {
                if(in_ptr > 10000)
                {
                    in_ptr = in_ptr - 10000;
                }
                else
                {
                    in_ptr = 0;
                }
                fin_ptr = in_ptr + 5000;
                fb.seekg(in_ptr, ios :: beg);

                while(fin_ptr > in_ptr)
                {
                    string w;
                    fb >> w;
                    cout << w << " " ;
                    in_ptr = fb.tellg();
                    if(fb.eof() != 0)
                    {
                        break;
                    }

                }
            }
            else if(cnt2 == 'g')
            {
                char cnt3;

                cout << endl;
                cout << endl;
                cout << "(a) Go to Beginning" << endl;
                cout << "(b) Go to End" << endl;
                cout << "(c) Go to page" << endl;

                cin >> cnt3;

                while(cnt3 != 'a' && cnt3 != 'b' && cnt3 != 'c')
                {
                    cout << endl;
                    cout << "Wrong input" << endl;
                    cout << "Try Again" << endl;
                    cout << endl;
                    cin >> cnt3;
                }
                system("cls");

                if(cnt3 == 'a')
                {
                    in_ptr = 0;
                    fb.seekg(in_ptr, ios :: beg);
                    fin_ptr = in_ptr + 5000;

                    while(fin_ptr > in_ptr)
                    {
                        string w;
                        fb >> w;
                        cout << w << " " ;
                        in_ptr = fb.tellg();
                        if(fb.eof() != 0)
                        {
                            break;
                        }
                    }
                }

                else if(cnt3 == 'b')
                {
                    fb.seekg(-5000, ios :: end);
                    in_ptr = fb.tellg();

                    fin_ptr = in_ptr + 5000;

                    while(fin_ptr > in_ptr)
                    {
                        string w;
                        fb >> w;
                        cout << w << " " ;
                        in_ptr = fb.tellg();
                        if(fb.eof() != 0)
                        {
                            break;
                        }
                    }
                }
                else if(cnt3 == 'c')
                {
                    int pg;
                    cout << "Enter the number of page: " ;
                    cin >> pg;
                    in_ptr = pg*5000;
                    fb.seekg(in_ptr, ios :: beg);

                    fin_ptr = in_ptr + 5000;

                    while(fin_ptr > in_ptr)
                    {
                        string w;
                        fb >> w;
                        cout << w << " " ;
                        in_ptr = fb.tellg();
                        if(fb.eof() != 0)
                        {
                            break;
                        }
                    }


                }

            }

            else if(cnt2 == 'c')
            {
                fb.close();
                x = 0;
            }
        }
        while(x);

        cout << endl;
                            cout << endl;

                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 'm')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

        }

        else if(cnt1 == 'd')
        {
            do
            {
                string b_n;
                string a_n;
                string g_n;
                int v;
                ifstream fj;
                fj.open("Book_list.txt");

                while(fj)
                {
                    fj >> b_n;
                    fj >> a_n;
                    fj >> g_n;
                    fj >> v;

                    cout << endl;
                    cout << endl;
                    cout << "        " << "-------------------------------------------------------------------------------------" << endl;
                    cout << endl;
                    cout << "                          " << "Book Name: " << b_n << endl;
                    cout << endl;
                    cout << "                          " << "Author Name: " << a_n << endl;
                    cout << endl;
                    cout << "                          " << "Genre Name: " << g_n << endl;
                    cout << endl;
                    cout << "        " << "-------------------------------------------------------------------------------------" << endl;
                }

                cout << endl;
                cout << endl;
                cout << "(h) History" << endl;
                cout << "(m) Main Menu" << endl;
                cin >> cnt1;

                while(cnt1 != 'm' && cnt1 != 'h')
                {
                    cout << endl;
                    cout << "Wrong input" << endl;
                    cout << "Try Again" << endl;
                    cout << endl;
                    cin >> cnt1;
                }
                system("cls");

            }
            while(cnt1 == 'h');
        }

        else if(cnt1 == 'a')
        {
            do
            {
                cout << "_________________________________________" << "Store" << "________________________________________" << endl;
                cout << endl;
                cout << endl;
                cout <<"     "<< "---------------" << endl;;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|   Fiction   |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "---------------" << endl;
                cout <<"     "<< "  (a)Fiction   " << endl;

                cout << endl;
                cout << endl;
                cout <<"     "<< "---------------" << endl;;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|   Romance   |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "---------------" << endl;
                cout <<"     "<< "  (b)Romance   " << endl;

                cout << endl;
                cout << endl;
                cout <<"     "<< "---------------" << endl;;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|   Thriller  |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "|             |" << endl;
                cout <<"     "<< "---------------" << endl;
                cout <<"     "<< "  (c)Thriller  " << endl;

                cout << endl;
                cout << endl;
                cout << "(a) Fiction" << endl;
                cout << "(b) Romance" << endl;
                cout << "(c) Triller" << endl;
                cout << "(d) Profile" << endl;
                cout << "(s) Store" << endl;
                cout << "(m) Main Menu" << endl;
                cin >> cnt1;

                while(cnt1 != 'a' && cnt1 != 'b' && cnt1 != 'c' && cnt1 != 's' && cnt1 != 'm' && cnt1 != 'd')
                {
                    cout << endl;
                    cout << "Wrong input" << endl;
                    cout << "Try Again" << endl;
                    cout << endl;
                    cin >> cnt1;
                }
                system("cls");

                if(cnt1 == 'a')
                {
                    do
                    {
                        ifstream fc;
                        fc.open("sfiction.txt");
                        int no = 0;
                        string b;

                        cout << "_________________________________________" << "Fiction" << "________________________________________" << endl;
                        while(1)
                        {
                            no ++;
                            if(fc.eof() != 0)
                            {
                                break;
                            }
                            fc >> b;
                            cout << endl;
                            cout << endl;
                            cout <<"     "<< "---------------"<< endl;;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "---------------" << endl;
                            cout <<"     "<< "(" << no << ")" << " " << b << endl;
                        }
                        cout << endl;
                        cout << endl;

                        cout << "(f) Fiction" << endl;
                        cout << "(s) Store" << endl;
                        cout << "(m) Main Menu" << endl;

                        cin >> cnt1;

                        while(cnt1 != '1' && cnt1 != 's' && cnt1 != 'm' && cnt1 != 'f')
                        {
                            cout << endl;
                            cout << "Wrong input" << endl;
                            cout << "Try Again" << endl;
                            cout << endl;
                            cin >> cnt1;
                        }
                        system("cls");

                        if(cnt1 == '1')
                        {
                            ss1.buy_book("Hunger_Games");
                            cout << endl;
                            cout << endl;

                            cout << "(f) Fiction" << endl;
                            cout << "(s) Store" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 's' && cnt1 != 'm' && cnt1 != 'f')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }

                    }
                    while(cnt1 == 'f');
                }

                else if(cnt1 == 'd')
                {
                    cout << ss1;

                    cout << endl;
                    cout << endl;


                    cout << "(s) Store" << endl;
                    cout << "(m) Main Menu" << endl;

                    cin >> cnt1;

                    while(cnt1 != 's' && cnt1 != 'm')
                    {
                        cout << endl;
                        cout << "Wrong input" << endl;
                        cout << "Try Again" << endl;
                        cout << endl;
                        cin >> cnt1;
                    }
                    system("cls");
                }


                else if(cnt1 == 'b')
                {
                    do
                    {
                        ifstream fc;
                        fc.open("sromance.txt");
                        int no = 0;
                        string b;

                        cout << "_________________________________________" << "Romance" << "________________________________________" << endl;
                        while(1)
                        {
                            no ++;
                            if(fc.eof() != 0)
                            {
                                break;
                            }
                            fc >> b;
                            cout << endl;
                            cout << endl;
                            cout <<"     "<< "---------------"<< endl;;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "---------------" << endl;
                            cout <<"     "<< "(" << no << ")" << " " << b << endl;
                        }
                        cout << endl;
                        cout << endl;

                        cout << "(r) Romance" << endl;
                        cout << "(s) Store" << endl;
                        cout << "(m) Main Menu" << endl;

                        cin >> cnt1;

                        while(cnt1 != '1' && cnt1 != 's' && cnt1 != 'm' && cnt1 != 'r')
                        {
                            cout << endl;
                            cout << "Wrong input" << endl;
                            cout << "Try Again" << endl;
                            cout << endl;
                            cin >> cnt1;
                        }
                        system("cls");

                        if(cnt1 == '1')
                        {
                            ss1.buy_book("An_Abundance_of_Katherine");
                            cout << endl;
                            cout << endl;

                            cout << "(r) Romance" << endl;
                            cout << "(s) Store" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 's' && cnt1 != 'm' && cnt1 != 'r')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }


                    }
                    while(cnt1 == 'r');
                }

                else if(cnt1 == 'c')
                {
                    do
                    {
                        ifstream fc;
                        fc.open("sthriller.txt");
                        int no = 0;
                        string b;

                        cout << "_________________________________________" << "Thriller" << "________________________________________" << endl;
                        while(1)
                        {
                            no ++;
                            if(fc.eof() != 0)
                            {
                                break;
                            }
                            fc >> b;
                            cout << endl;
                            cout << endl;
                            cout <<"     "<< "---------------"<< endl;;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "|             |" << endl;
                            cout <<"     "<< "---------------" << endl;
                            cout <<"     "<< "(" << no << ")" << " " << b << endl;
                        }
                        cout << endl;
                        cout << endl;

                        cout << "(t) Thriller" << endl;
                        cout << "(s) Store" << endl;
                        cout << "(m) Main Menu" << endl;

                        cin >> cnt1;

                        while(cnt1 != '1' && cnt1 != '2' && cnt1 != 's' && cnt1 != 'm' && cnt1 != 't')
                        {
                            cout << endl;
                            cout << "Wrong input" << endl;
                            cout << "Try Again" << endl;
                            cout << endl;
                            cin >> cnt1;
                        }
                        system("cls");

                        if(cnt1 == '1')
                        {
                            ss1.buy_book("The_da_Vinchi_Code");
                            cout << endl;
                            cout << endl;

                            cout << "(t) Thriller" << endl;
                            cout << "(s) Store" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 's' && cnt1 != 'm' && cnt1 != 't')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }

                        if(cnt1 == '2')
                        {
                            ss1.buy_book("The_Girl_on_The_Train");
                            cout << endl;
                            cout << endl;

                            cout << "(t) Thriller" << endl;
                            cout << "(s) Store" << endl;
                            cout << "(m) Main Menu" << endl;

                            cin >> cnt1;

                            while(cnt1 != 's' && cnt1 != 'm' && cnt1 != 't')
                            {
                                cout << endl;
                                cout << "Wrong input" << endl;
                                cout << "Try Again" << endl;
                                cout << endl;
                                cin >> cnt1;
                            }
                            system("cls");

                        }

                    }
                    while(cnt1 == 't');
                }

            }
            while( cnt1 == 's');


        }

    }
    while(cnt1 == 'm');
}
