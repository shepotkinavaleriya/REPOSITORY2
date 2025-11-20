#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Detal
{
protected:
    string nazvanie;
    Detal(const string& name) : nazvanie(name) 
    {

    }

public:
    void pokazat() const
    {
        cout << "Detal': " << nazvanie << endl;
    }

    string vyvod() const
    {
        return nazvanie;
    }
    friend Detal sozdatdetal(const string& name);
};

class Sborka : public Detal 
{
private:
    vector<string> komponent; 

protected:
    
    Sborka(const string& name) : Detal(name)
    {
        cout << "Sozdana sborka: " << nazvanie << endl;
    }

public:
 
    void pokazatsborky() const 
    {
        cout << "Sborka '" << nazvanie << "' imeet "
            << komponent.size() << " komponentov:" << endl;
        for (const string& name : komponent) 
        {
            cout << "  - " << name << endl;
        }
    }

    
    void dobavit(const string& namedetal) 
    {
        komponent.push_back(namedetal);
        cout << "Dobavlena detal' '" << namedetal
            << "' v sborky '" << nazvanie << "'" << endl;
    }


    friend Sborka sozdatsborky(const string& name);
};


Detal sozdatdetal(const string& name) 
{
    Detal detal(name);
    cout << "Sozdana detal': " << name << endl;
    return detal;
}

Sborka sozdatsborky(const string& name) 
{
    return Sborka(name);
}

int main() 
{
    cout << "DETALI" << endl;
  
    Detal vint = sozdatdetal("Vint");
    Detal gaika = sozdatdetal("Gaika");
    Detal shaiba = sozdatdetal("Shaiba");
    Detal bolt = sozdatdetal("Bolt");

    cout << "\nSBORKI" << endl;
   
    Sborka dvigatel = sozdatsborky("Dvigatel'");
    Sborka korpus = sozdatsborky("Korpus");
    Sborka mexanizm = sozdatsborky("Mexanizm");

    cout << "\nSBORKI KOMPONENTOV" << endl;
    
    dvigatel.dobavit("Vint");
    dvigatel.dobavit("Gaika");
    dvigatel.dobavit("Bolt");

    korpus.dobavit("Shaiba");

    mexanizm.dobavit("Dvigatel'");
    mexanizm.dobavit("Korpus");

    cout << "\nHRANILISHE" << endl;
   
    vector<Detal> detali;
    detali.push_back(vint);
    detali.push_back(gaika);
    detali.push_back(shaiba);
    detali.push_back(bolt);

    
    vector<Sborka> sborniky;
    sborniky.push_back(dvigatel);
    sborniky.push_back(korpus);
    sborniky.push_back(mexanizm);

  
    for (Detal detal : detali) 
    {
        detal.pokazat();
    }

    for (Sborka sborka : sborniky) 
    {
        sborka.pokazatsborky();
    }

    return 0;
}

