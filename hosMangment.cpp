#include <iostream>

using namespace std;
class person
{
    int id , age ;
    string name , gender ;
public  :
    person()
    {
        id=0;
        age=0;
        name=" ";
        gender = " ";
    }
    void setinfo( int age , string name , string gender )
    {
        this->age=age;
        this->name=name;
        this->gender=gender;
    }
    void setid(int id)
    {
                this->id=id;

    }
    int getid()
    {
        return id;
    }
        int getage()
    {
        return age;
    }
    string getname()
    {
        return name;
    }
    string getgen()
    {
        return gender;
    }
     void displayinfo(){cout<<"doctors name : "<<getname()<<"\n doctors age : "<<getage()<<"\ndoctos gender : "<<getgen()<<"\ndoctors id : "<<getid()<<endl;};

};
class patiant : public person
{
    string phonen ,midicalHistory ;

    public :
    patiant()
    {phonen = "000000";
    midicalHistory = " ";
    }
    void setmed( string midicalHistory)
    {
        this->midicalHistory=midicalHistory;
    }
    void setphonn( string phonen)
    {
        this->phonen=phonen;

    }
    string getphon()
    {
        return phonen;
    }
        string getmidc()
    {
        return midicalHistory;
    }
    void displayinfo()
    {person::displayinfo();
        cout<<"\npersons phone numbs : "<<phonen<<"\n persons midical history : "<<midicalHistory<<endl;
    }


};
class doctor : public person
{
    string specialization , avaTime[5] ;
public :
    doctor()
    {
        specialization=" ";
        for(int i=0 ; i<5 ; i++)
        avaTime[i] = " ";
    }
    void setinfo1(string specialization ,string ava[])
    {
        this->specialization=specialization;
        for(int i =0 ; i<5 ; i++)
       avaTime[i]=ava[i];
    }
    string getspec()
    {
        return specialization;
    }
    bool docava(string time)
    {
        for(int i =0 ; i<5 ; i++)
        {
            if(avaTime[i]==time)
            {
                avaTime[i]+="booked";
                 return 1;
            }

        }
        return 0 ;
    }
    void rettime(string time)
{
    for(int i=0 ; i<5 ; i++)
    {
        if(avaTime[i]==time+"booked")
        {
            avaTime[i]=time;
            break;
        }
    }
}
        void displayinfo()
    {
        person::displayinfo();
        cout<<"\ndoctors specialization :  : "<<specialization<<"\n doctos available time : ";
        for(int i =0 ; i<5 ; i++)
        cout<<avaTime[i];
        cout<<endl;
    }

};
class medicalRecord
{int recordid ;
string date ;
public :
    medicalRecord()
    {
        recordid=0;
        date="0 / 0 / 0";
    }
    void setinfo1(int recordid , string date)
    {
        this->recordid=recordid;
        this->date=date;
    }
    string getdate()
    {
        return date;
    }

    int getrec()
    {
        return recordid;
    }
   void displayinfo(){    cout<<"recored ID : "<<getrec()<<"\n date : "<<getdate()<<endl;
};

};
class appoitment : public medicalRecord
{
    int patiantid , doctorid ;
    string time , status ;
public :
    appoitment()
    {
        patiantid=0;
        doctorid=0;
        time=" 0 ";
        status = " ";
    }
    void setinfo(int patiantid , int doctorid , string time , string status)
    {
        this->patiantid=patiantid;
        this->doctorid=doctorid;
        this->time = time;
        this->status = status;
    }
    int getpID()
    {
        return patiantid;
    }
        int getdID()
    {
        return doctorid;
    }
    string gettime()
    {
        return time;
    }
    string getstat()
    {
        return status;
    }
    void displayinfo()
    {
        cout<<"patiant ID : "<<patiantid<<"\n doctor ID : "<<doctorid<<endl;
        cout<<"time : "<<time<<"\n status : "<<status<<endl;
    }

};
class Prescription : public medicalRecord
{int patianid , doctorid ;
string medicin , dosage, note ;
public :
    Prescription()
    {medicin=" ";
    dosage=" ";
    note=" ";
    patianid=0;
    doctorid=0;
    }
    void setinfo(int id , int did , string med , string dosag , string note )
    {
        patianid=id ;
        doctorid=did;
        medicin=med;
        dosage=dosag;
        this->note=note;
    }
    void displayinfo()
    {medicalRecord::displayinfo();
    cout<<" patiant id : "<<patianid<<"\n doctor id  : "<<doctorid<<endl;
    cout<<"dosage : "<<dosage<<"   medicin :"<<medicin<<"\n not: "<<note<<endl;
    }


} ;
class hospital
{ appoitment app[20];
patiant pat[20];
doctor doc[5];
Prescription per[20];
int countP=0 , countD=0 , countAP=0 , countPR=0;
public :
 bool samedate(string d1 , string d2)
    {
        int c=0;

        while(d1[c]!='\0' || d2[c]!='\0')
        {
            if(d1[c]!=d2[c])
            {
                return 0;
            }

            c++;
        }

        return 1;
    }
        int finddoc(int id)
    {
        for(int i=0 ; i<countD ; i++)
        {
            if(doc[i].getid()==id)
            {
                return i;
            }
        }

        return -1;
    }

bool timeexist(string time , string date , int did)
{
    for(int i =0 ; i<countAP ; i++)
    {
        if(app[i].gettime()==time &&
           samedate(app[i].getdate(),date) &&
           app[i].getdID()==did)
        {
            return 1;
        }
    }

    return 0;
}
    bool Pidex(int id)
    {
        for (int i =0 ; i<countP ; i++)
        {
            if(pat[i].getid()==id)
                return 0;
        }
        return 1;
    }
        bool Pphoneex(string num)
    {
        for (int i =0 ; i<countP ; i++)
        {
            if(pat[i].getphon()==num)
                return 0;
        }
        return 1;
    }


        bool Didex(int id)
    {
        for (int i =0 ; i<countD ; i++)
        {
            if(doc[i].getid()==id)
                return 0;
        }
        return 1;
    }
    bool pass(string pas)
    {string n ="1432";
    if(pas==n)
        return 1;
    return 0;

    }

   void addp(int age , int id , string name , string gender , string number , string medicalh )
{
    if (countP == 20)
    {
        cout << "sorry there is no space for more patiant !" << endl;
    }
    else
    {
        int c = 0 , c1 = 0;

        while (!Pidex(id) && c <= 5)
        {
            cout << "this id exist! , pls enter other id ";
            cin >> id;
            c++;

            if (c == 5)
            {
                cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                break;
            }
        }

        while (!Pphoneex(number) && c1 <= 5)
        {
            cout << "this phone number exist! , pls enter other number ";
            cin >> number;
            c1++;

            if (c1 == 5)
            {
                cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                break;
            }
        }

        if (c < 5 && c1 < 5)
        {
            pat[countP].setinfo(age , name , gender);
            pat[countP].setid(id);
            pat[countP].setphonn(number);
            pat[countP].setmed(medicalh);
            countP++;
        }
    }
}
  void addD(int age , int id , string pas , string name , string gender , string spec , string ava[])
{
    int c1 = 0;

    while (c1 <= 5 && !pass(pas))
    {
        cout << "you entered a wrong answer , try another answer ";
        cin >> pas;
       c1++;
        if (c1 == 5)
        {
            cout << "you antered a lot of wrong answers , pls try again later " << endl;
            break;
        }

    }
    if(pass(pas)==1 && c1<=5)
    {

    if (countD == 5)
    {
        cout << "sorry there is no space for more doctors !" << endl;
    }
    else
    {
        int c = 0;

        while (!Didex(id) && c <= 5 && pass(pas))
        {
            cout << "this id exist! , pls enter other id ";
            cin >> id;
            c++;

            if (c == 5)
            {
                cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                break;
            }
        }

        if (pass(pas) && c < 5)
        {
            doc[countD].setinfo(age , name , gender);
            doc[countD].setid(id);
            doc[countD].setinfo1(spec , ava);
            countD++;
        }
    }
    }

}

void addAPP(int pid , int did ,int recid, string date , string time , string status )
{
             int c = 0 , c1 = 0 , c2=0 , i=finddoc(did);

    if(countAP==20)
    {
        cout<<"sorry you can add more appoitment :)"<<endl;
    }
    else
    {
         int c = 0 , c1 = 0 , c2=0;

        while (Pidex(pid) && c <= 5)
        {
            cout << "this id doesnt exist! , pls enter other id ";
            cin >> pid;
            c++;

            if (c == 5)
            {
                cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                break;
            }
        }
        if(!Pidex(pid) && c < 5)
        {
               while (Didex(did) && c1 <= 5 )
        {
            cout << "this id doesnt exist! , pls enter other id ";
            cin >> did;
            c1++;

            if (c1 == 5)
            {
                cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                break;
            }
        }
if(c < 5 && !Pidex(pid) && c1 < 5 && !Didex(did))
    {
                            i = finddoc(did);

while (timeexist(time , date , did) && c2 <= 5)        {
            cout<<"this time is already booked , enter another time : ";
            cin>>time;
            c2++;

            if(c2==5)
            {
                cout<<"u entered a lot of wrong answers , pls try again later :) "<<endl;
                break;
            }
        }
    }

if(c < 5&& c1< 5 && c2< 5)
    {
            doc[i].docava(time);

        app[countAP].setinfo1(recid , date);
        app[countAP].setinfo(pid , did , time , status);
        countAP++;
    }
        }



    }




}
void cancelAPP(int pid , int did , string date , string time )
{
    int c = 0 , c1 = 0 , c2 = 0 ;
    if(countAP == 0)
    {
        cout << "sorry there are no appointments to cancel :)" << endl;
    }
    else
    {
        int c = 0 , c1 = 0 , c2 = 0;
        while (Pidex(pid) && c <= 5)
        {
            cout << "this id doesnt exist! , pls enter other id ";
            cin >> pid;
            c++;
            if (c == 5)
            {
                cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                break;
            }
        }
        if(!Pidex(pid) && c < 5)
        {
            while (Didex(did) && c1 <= 5 )
            {
                cout << "this id doesnt exist! , pls enter other id ";
                cin >> did;
                c1++;
                if (c1 == 5)
                {
                    cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                    break;
                }
            }
            int e = finddoc(did);
            if(c < 5 && !Pidex(pid) && c1 < 5 && !Didex(did))
            {

                for (int i = 0; i < countAP; i++)
                {
                    if(app[i].getpID()==pid &&
   app[i].getdID()==did &&
   app[i].gettime()==time &&
   samedate(app[i].getdate(),date))
                    {
                        doc[e].rettime(time);
                        app[i].setinfo1(0, "0 / 0 / 0");
                        app[i].setinfo(0, 0, " 0 ", " ");
                        break;
                    }
                }
            }
        }
    }
}
void makePrescription(int pid , int did  , string medicin , string dosage , string note)
{
    if(countPR == 20)
    {
        cout << "sorry there is no space for more prescriptions !" << endl;
    }
    else
    {
        int c = 0 , c1 = 0;
        while (Pidex(pid) && c <= 5)
        {
            cout << "this id doesnt exist! , pls enter other id ";
            cin >> pid;
            c++;
            if (c == 5)
            {
                cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                break;
            }
        }
        if(!Pidex(pid) && c < 5)
        {
            for (int j = 0; j < countAP; j++)
            {
                if (app[j].getpID() == pid)
                {
                    cout << "Patient Status is: " << app[j].getstat() << endl;
                    break;
                }
            }
            while (Didex(did) && c1 <= 5 )
            {
                cout << "this id doesnt exist! , pls enter other id ";
                cin >> did;
                c1++;
                if (c1 == 5)
                {
                    cout << " u entered a lot of wrong answers , pls try again later :) " << endl;
                    break;
                }
            }
            if(c < 5 && !Pidex(pid) && c1 < 5 && !Didex(did))
            {
                per[countPR].setinfo(pid ,did , medicin , dosage , note );
                countPR++;
            }
        }
    }
}
void patiantdisplayinfo()
{
    for(int i =0 ; i<countP ; i++)
    {
        pat[i].displayinfo();
        cout<<endl;
    }
}
void doctordisplayinfo()
{
    for(int i =0 ; i<countD ; i++)
    {
        doc[i].displayinfo();
        cout<<endl;
    }
}
void appoidisplayinfo()
{
    for(int i =0 ; i<countAP ; i++)
    {
        app[i].displayinfo();
        cout<<endl;
    }
}
void perdisplayinfo()
{
    for(int i =0 ; i<countPR ; i++)
    {
        per[i].displayinfo();
        cout<<endl;
    }
}


};

int main()
{hospital meow;
int id, did , age,choice , recid;
string name , gender , phonn, med , spec , ava[5] , pas , date , status , time , medn , dosage , note ;
cout<<"welcom to our hospital ^^ , how can we help you! "<<endl;
do
{
cout<<endl;
cout<<" 1. add patiant \n 2.add doctor \n 3.add appointment \n 4.cancel appointment \n 5. ask for a prescription \n 6.display patient \n 7.display doctor \n 8.display appointment\n 9.display prescription "<<endl;
cin>>choice;

    if(choice==1)
    {
        cout<<"enter patient name : ";
        cin>>name;
        cout<<"enter patient id : ";
        cin>>id;
        cout<<"enter patient age : ";
        cin>>age ;
        cout<<"enter patient gender : ";
        cin>>gender;
        cout<<"enter patient phone number : ";
        cin>>phonn;
        cout<<"enter patient medical history : ";
        cin>>med ;

        meow.addp(age , id , name , gender , phonn , med);

    }
     else  if(choice==2)
    {
        cout<<"enter the password :";
        cin>>pas;
        cout<<"enter doctor name : ";
        cin>>name;
        cout<<"enter doctor id : ";
        cin>>did;
        cout<<"enter doctor age : ";
        cin>>age ;
        cout<<"enter doctor gender : ";
        cin>>gender;
        cout<<"enter doctor specialization  : ";
        cin>>spec;
        cout<<"enter doctor available time  : ";
        for(int i =0 ; i<5 ; i++)
        {
        cin>>ava[i] ;
        }

        meow.addD(age , did , pas , name , gender , spec , ava);



    }
else if(choice==3)
{
    cout<<"enter patient id : ";
    cin>>id;
    cout<<"enter doctor id : ";
    cin>>did;
    cout<<"enter record id : ";
    cin>>recid;
    cout<<"enter date : ";
    cin>>date;
    cout<<"enter time : ";
    cin>>time ;
    cout<<"enter patient status : ";
    cin>>status ;
    meow.addAPP(id , did , recid , date , time , status);
}
else if(choice==4)
{
       cout<<"enter patient id : ";
    cin>>id;
    cout<<"enter doctor id : ";
    cin>>did;
    cout<<"enter record id : ";
    cin>>recid;
    cout<<"enter date : ";
    cin>>date;
    cout<<"enter time : ";
    cin>>time ;
    meow.cancelAPP(id , did , date , time );

}
else if(choice==5)
{
       cout<<"enter patient id : ";
    cin>>id;
    cout<<"enter doctor id : ";
    cin>>did;
    cout<<"enter medicin name :  ";
    cin>>medn ;
        cout<<"enter dosage :  ";
    cin>>dosage ;
        cout<<"enter notes :  ";
    cin>>note ;


    meow.makePrescription(id , did, medn , dosage , note);

}

else if(choice==6)
        {
            meow.patiantdisplayinfo();
        }

        else if(choice==7)
        {
            meow.doctordisplayinfo();
        }

        else if(choice==8)
        {
            meow.appoidisplayinfo();
        }
                else if(choice==9)
        {
            meow.perdisplayinfo();
        }


}while(choice!=0);
    return 0;
}
