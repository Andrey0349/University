#include <iostream>
#include <string>
#include <ctime>

using namespace std;

class weapon_stat {
private:
    int weapon_ID;
    int weapon_DMG;
    int weapon_HP;
    int weapon_DEF;
    string weapon_NAME;

    void print_weapon_info() {
        cout << weapon_ID << "\t" << weapon_DMG << "\t" << weapon_HP << "\t" << weapon_DEF << "\t" << weapon_NAME << endl;
    }

public:
    void setID(int ID) {
        weapon_ID = ID;
    }

    void setNAME(string NAME) {
        weapon_NAME = NAME;
    }

    void generate_weapon_DMG() {
        weapon_DMG = rand() % 400 + 250;
    }

    void generate_weapon_HP() {
        weapon_HP = rand() % 200 + 100;
    }

    void generate_weapon_DEF() {
        weapon_DEF = rand() % 300 + 200;
    }

    void weapon_info() {
        print_weapon_info();
    }

    string get_NAME() { return weapon_NAME; }
    int get_DMG() { return weapon_DMG; }
    int get_HP() { return weapon_HP; }
    int get_DEF() { return weapon_DEF; }
};

class helmet_stat {
    private:
        int helmet_ID;
        string helmet_NAME;
        int helmet_Flat_HP;
        int helmet_Flat_DMG;
        int helmet_Flat_DEF;
        int helmet_Flat_CRT_CH;
        int helmet_Flat_CRT_DMG;

        void print_helmet_stat() {
            cout << helmet_ID << "\t"
                << helmet_Flat_HP << "\t"
                << helmet_Flat_DMG << "\t"
                << helmet_Flat_DEF << "\t"
                << helmet_Flat_CRT_CH << "\t"
                << helmet_Flat_CRT_DMG << "\t"
                << helmet_NAME << endl;
        }

    public:

        void setID(int ID) {
            helmet_ID = ID;
        }

        void setNAME(string NAME) {
            helmet_NAME = NAME;
        }

        void generateHP() {
            helmet_Flat_HP = rand() % 90 + 100;
        }

        void generateDMG() {
            helmet_Flat_DMG = rand() % 70 + 70;
        }

        void generateDEF() {
            helmet_Flat_DEF = rand() % 60 + 80;
        }

        void generateFlatCRT_CH() {
            helmet_Flat_CRT_CH = rand() % 15 + 7;
        }

        void generateFlatCRT_DMG() {
            helmet_Flat_CRT_DMG = rand() % 25 + 10;
        }

        string getNAME() { return helmet_NAME; }
        int getHP() { return helmet_Flat_HP; }
        int getDMG() { return helmet_Flat_DMG; }
        int getDEF() { return helmet_Flat_DEF; }
        int getCRT_CH() { return helmet_Flat_CRT_CH; }
        int getCRT_DMG() { return helmet_Flat_CRT_DMG; }

        void helmet_info() {
            print_helmet_stat();
        }

    };

class chestplate_stat {
    private:
        int chestplate_ID;
        string chestplate_NAME;
        double chestplate_PRC_HP;
        double chestplate_PRC_DMG;
        double chestplate_PRC_DEF;
        double chestplate_CRT_CH;
        double chestplate_CRT_DMG;

        void print_chestplate_stat() {
            cout << chestplate_ID << "\t"
                << chestplate_PRC_HP << "\t"
                << chestplate_PRC_DMG << "\t"
                << chestplate_PRC_DEF << "\t"
                << chestplate_CRT_CH << "\t"
                << chestplate_CRT_DMG << "\t"
                << chestplate_NAME << endl;
        }
    public:

        void setID(int ID) {
            chestplate_ID = ID;
        }

        void setNAME(string NAME) {
            chestplate_NAME = NAME;
        }

        void setPRC_HP() {
            chestplate_PRC_HP = 1.8;
        }

        void setPRC_DMG() {
            chestplate_PRC_DMG = 1.5;
        }

        void setPRC_DEF() {
            chestplate_PRC_DEF = 1.5;
        }

        void setCRT_CH() {
            chestplate_CRT_CH = 1.2;
        }

        void setCRT_DMG() {
            chestplate_CRT_DMG = 1.5;
        }

        string getNAME() { return chestplate_NAME; }
        double getPRC_HP() { return chestplate_PRC_HP; }
        double getPRC_DMG() { return chestplate_PRC_DMG; }
        double getPRC_DEF() { return chestplate_PRC_DEF; }
        double getCRT_CH() { return chestplate_CRT_CH; }
        double getCRT_DMG() { return chestplate_CRT_DMG; }

        void chestplate_info() {
            print_chestplate_stat();
        }
    };

class leggings_stat {
    private:
        int leggings_ID;
        string leggings_NAME;
        double leggings_PRC_HP;
        double leggings_PRC_DMG;
        int leggings_DEF;
        int leggings_flat_CRT_CH;
        double leggings_PRC_CRT_DMG;

        void print_leggings_stat() {
            cout << leggings_ID << "\t"
                << leggings_PRC_HP << "\t"
                << leggings_PRC_DMG << "\t"
                << leggings_DEF << "\t"
                << leggings_flat_CRT_CH << "\t"
                << leggings_PRC_CRT_DMG << "\t"
                << leggings_NAME << endl;
        }
    public:

        void setID(int ID) {
            leggings_ID = ID;
        }

        void setNAME(string NAME) {
            leggings_NAME = NAME;
        }

        void setPRC_HP() {
            leggings_PRC_HP = 1.3;
        }

        void setPRC_DMG() {
            leggings_PRC_DMG = 1.2;
        }

        void generate_DEF() {
            leggings_DEF = rand() % 70 + 70;
        }

        void generateCRT_CH() {
            leggings_flat_CRT_CH = 10;
        }

        void setCRT_DMG() {
            leggings_PRC_CRT_DMG = 1.3;
        }

        string getNAME() { return leggings_NAME; }
        double getPRC_HP() { return leggings_PRC_HP; }
        double getPRC_DMG() { return leggings_PRC_DMG; }
        int getDEF() { return leggings_DEF; }
        int getFlat_CH() { return leggings_flat_CRT_CH; }
        double getPRC_CRT_DMG() { return leggings_PRC_CRT_DMG; }

        void leggings_info() {
            print_leggings_stat();
        }

    };
    
class boots_stat {
    private:
        int boots_ID;
        string boots_NAME;
        int boots_Flat_HP;
        int boots_Flat_DMG;
        int boots_Flat_DEF;
        int boots_Flat_CRT_CH;
        int boots_Flat_CRT_DMG;

        void print_boots_stat() {
            cout << boots_ID << "\t"
                << boots_Flat_HP << "\t"
                << boots_Flat_DMG << "\t"
                << boots_Flat_DEF << "\t"
                << boots_Flat_CRT_CH << "\t"
                << boots_Flat_CRT_DMG << "\t"
                << boots_NAME << endl;
        }
    public:

        void setID(int ID) {
            boots_ID = ID;
        }

        void setNAME(string NAME) {
            boots_NAME = NAME;
        }

        void generateHP() {
            boots_Flat_HP = rand() % 200 + 100;
        }

        void generateDMG() {
            boots_Flat_DMG = rand() % 100 + 50;
        }

        void generateDEF() {
            boots_Flat_DEF = rand() % 50 + 30;
        }
        void genarateCRT_CH() {
            boots_Flat_CRT_CH = rand() % 10 + 5;
        }

        void genarateCRT_DMG() {
            boots_Flat_CRT_DMG = rand() % 20 + 10;
        }

        string getNAME() { return boots_NAME; }
        int getHP() { return boots_Flat_HP; }
        int getDMG() { return boots_Flat_DMG; }
        int getDEF() { return boots_Flat_DEF; }
        int getCRT_CH() { return boots_Flat_CRT_CH; }
        int getCRT_DMG() { return boots_Flat_CRT_DMG; }

        void boots_info() {
            print_boots_stat();
        }
    };

class character_stat {
private:
    int ID_character;
    string NAME_character;
    int HP_character;
    int DEF_character;
    int DMG_character;
    double CRT_CH_character;
    double CRT_DMG_character;
    weapon_stat* equipped_weapon;
    helmet_stat* equipped_helmet;
    chestplate_stat* equipped_chestplate;
    leggings_stat* equipped_leggings;
    boots_stat* equipped_boots;
   
    void print_character_info() {
        cout << ID_character << "\t"
            << HP_character << "\t"
            << DEF_character << "\t"
            << DMG_character << "\t"
            << CRT_CH_character << "\t"
            << CRT_DMG_character << "\t"
            << NAME_character << endl;
    }
public:

    void set_character_ID(int id) {
        ID_character = id;
    }

    void set_character_NAME(string name) {
        NAME_character = name;
    }

    void generate_character_HP() {
        HP_character = rand() % 100 + 50;
    }

    void generate_character_DEF() {
        DEF_character = rand() % 200 + 100;
    }

    void generate_character_DMG() {
        DMG_character = rand() % 100 + 100;
    }

    void generate_character_CRT() {
        int CRT_CH_MIN = 20;
        int CRT_CH_MAX = 50;
        //шанс крита от 20 до 50
        CRT_CH_character = (CRT_CH_MIN + rand() % (CRT_CH_MAX - CRT_CH_MIN + 1));

        CRT_DMG_character = 150;
    }

    void character_info() {
        print_character_info();
    }

    string get_NAME() { return NAME_character; }
    int get_HP() { return HP_character; }
    int get_DMG() { return DMG_character; }
    int get_DEF() { return DEF_character; }
    double get_CRT_CH() { return CRT_CH_character; }
    double get_CRT_DMG() { return CRT_DMG_character; }


    character_stat() {
        equipped_weapon = NULL;
        equipped_helmet = NULL;
        equipped_chestplate = NULL;
        equipped_leggings = NULL;
        equipped_boots = NULL;
    }

    void equip_weapon(weapon_stat& weapon) {
        equipped_weapon = &weapon;
        cout << NAME_character << " экипировал " << weapon.get_NAME() << "!\n";
    }

    void equip_helmet(helmet_stat& helmet) {
        equipped_helmet = &helmet;
        cout << NAME_character << " экипировал " << helmet.getNAME() << "!\n";
    }

    void equip_chestplate(chestplate_stat& chestplate) {
        equipped_chestplate = &chestplate;
        cout << NAME_character << " экипировал " << chestplate.getNAME() << "!\n";
    }

    void equip_leggings(leggings_stat& leggings) {
        equipped_leggings = &leggings;
        cout << NAME_character << " экипировал " << leggings.getNAME() << "!\n";
    }

    void equip_boots(boots_stat& boots) {
        equipped_boots = &boots;
        cout << NAME_character << " экипировал " << boots.getNAME() << "!\n";
    }

    int get_total_DMG() {
        int total = DMG_character;
        return total = DMG_character
            + equipped_weapon->get_DMG()
            + equipped_helmet->getDMG()
            + (DMG_character * equipped_chestplate->getPRC_DMG())
            + (DMG_character * equipped_leggings->getPRC_DMG())
            + equipped_boots->getDMG();
    }

    int get_total_DEF() {
        int total = DEF_character;
        return total = DEF_character
            + equipped_weapon->get_DEF()
            + equipped_helmet->getDEF()
            + (DEF_character * equipped_chestplate->getPRC_DEF())
            + equipped_leggings->getDEF()
            + equipped_boots->getDEF();
    }

    int get_total_HP() {
        int total = HP_character;
        return total = HP_character
            + equipped_weapon->get_HP()
            + equipped_helmet->getHP()
            + (HP_character * equipped_chestplate->getPRC_HP())
            + (HP_character * equipped_leggings->getPRC_HP())
            + equipped_boots->getHP();
    }

    int get_total_CRT_CH() {
        int total = CRT_CH_character;
        return total = CRT_CH_character
            + equipped_helmet->getCRT_CH()
            + (CRT_CH_character * equipped_chestplate->getCRT_CH())
            + equipped_leggings->getFlat_CH()
            + equipped_boots->getCRT_CH();
    }

    int get_total_CRT_DMG() {
        int total = CRT_DMG_character;
        return total = CRT_DMG_character
            + equipped_helmet->getCRT_DMG()
            + (CRT_DMG_character * equipped_chestplate->getCRT_DMG())
            + (CRT_CH_character * equipped_leggings->getPRC_CRT_DMG())
            + equipped_boots->getCRT_DMG();
    }

    void print_full_info() {
        cout << "\nID\t" << "HP\t" << "DEF\t" << "DMG\t" << "CRT_CH\t" << "CRT_DMG\t" << "NAME\n";
        print_character_info();
        if (equipped_weapon != NULL) {
            cout << "\n--- Экипировано оружие ---";
            cout << "\nID\t" << "DMG\t" << "HP\t" << "DEF\t" << "NAME\n";
            equipped_weapon->weapon_info();
        }
        else { cout << "Оружие не экипировано!\n"; }

        if (equipped_helmet != NULL) {
            cout << "\n--- Экипирован шлем ---";
            cout << "\nID\t" << "DMG\t" << "HP\t" << "DEF\t" << "NAME\n";
            equipped_helmet->helmet_info();
        }
        else { cout << "Шлем не экипирован!\n"; }

        if (equipped_chestplate != NULL) {
            cout << "\n--- Экипирован нагрудник ---";
            cout << "\nID\t" << "DMG\t" << "HP\t" << "DEF\t" << "NAME\n";
            equipped_chestplate->chestplate_info();
        }
        else { cout << "Нагрудник не экипирован!\n"; }

        if (equipped_leggings != NULL) {
            cout << "\n--- Экипированы штаны ---";
            cout << "\nID\t" << "DMG\t" << "HP\t" << "DEF\t" << "NAME\n";
            equipped_leggings->leggings_info();
        }
        else { cout << "Штаны не экипированы!\n"; }

        if (equipped_boots != NULL) {
            cout << "\n--- Экипированы ботинкии ---";
            cout << "\nID\t" << "DMG\t" << "HP\t" << "DEF\t" << "NAME\n";
            equipped_boots->boots_info();
        }
        else { cout << "Ботинки не экипированы!\n"; }

        cout << "\nИТОГО HP: " << get_total_HP()
            << "\nИТОГО DMG: " << get_total_DMG()
            << "\nИТОГО DEF: " << get_total_DEF()
            << "\nИТОГО CRT_CH: " << get_total_CRT_CH()
            << "\nИТОГО CRT_DMG: " << get_total_CRT_DMG();

    }
};

int main()
{
    setlocale(LC_ALL, "RU");
    srand(time(NULL));

    character_stat character[3];
    string character_name[3] = { "Искорка","Кастория","Воскресенье"};


    cout << "------------------------СОЗДАНИЕ ПЕРСОНАЖЕЙ----------------------------";
    cout << "\nID\t" << "HP\t" << "DEF\t" << "DMG\t" << "CRT_CH\t" << "CRT_DMG\t" << "NAME\n";
    for (int i = 0; i < 3; i++) {
        character[i].set_character_ID(i + 1);
        character[i].set_character_NAME(character_name[i]);
        character[i].generate_character_HP();
        character[i].generate_character_DEF();
        character[i].generate_character_DMG();
        character[i].generate_character_CRT();

        character[i].character_info();
    };

    cout << "\n--------------------------СОЗДАНИЕ ОРУЖИЯ-----------------------------";

    weapon_stat weapon[3];
    string weapon_name[3] = { "Клинок рассвета","Небесное копье","Драконий меч"};

    cout << "\nID\t" << "DMG\t" << "HP\t" << "DEF\t" << "NAME\n";
    for (int i = 0; i < 3; i++) {
        weapon[i].setID(i + 1);
        weapon[i].setNAME(weapon_name[i]);
        weapon[i].generate_weapon_DMG();
        weapon[i].generate_weapon_DEF();
        weapon[i].generate_weapon_HP();

        weapon[i].weapon_info();
    }

    cout << "\n--------------------------СОЗДАНИЕ РЕЛИКВИЙ-----------------------------\n";
    cout << "\n--------------------------СОЗДАНИЕ ШЛЕМОВ-------------------------------";
    helmet_stat helmet[3];
    string helmet_name[3] = {};
    cout << "\nID\t" << "HP\t" << "DMG\t" << "DEF\t" << "CRT_CH\t" << "CRT_DMG\t" << "NAME\n";
    for (int i = 0; i < 3; i++) {
        helmet[i].setID(i + 1);
        helmet[i].setNAME(helmet_name[i]);
        helmet[i].generateHP();
        helmet[i].generateDMG();
        helmet[i].generateDEF();
        helmet[i].generateFlatCRT_CH();
        helmet[i].generateFlatCRT_DMG();

        helmet[i].helmet_info();
    }

    cout << "\n--------------------------СОЗДАНИЕ НАГРУДНИКОВ--------------------------";
    chestplate_stat chestplate[3];
    string chestplate_name[3] = {};
    cout << "\nID\t" << "HP\t" << "DMG\t" << "DEF\t" << "CRT_CH\t" << "CRT_DMG\t" << "NAME\n";
    for (int i = 0; i < 3; i++) {
        chestplate[i].setID(i + 1);
        chestplate[i].setNAME(chestplate_name[i]);
        chestplate[i].setPRC_HP();
        chestplate[i].setPRC_DMG();
        chestplate[i].setPRC_DEF();
        chestplate[i].setCRT_CH();
        chestplate[i].setCRT_DMG();

        chestplate[i].chestplate_info();
    }

    cout << "\n--------------------------СОЗДАНИЕ ШТАНОВ------------------------------";
    leggings_stat leggings[3];
    string leggings_name[3] = {};
    cout << "\nID\t" << "HP\t" << "DMG\t" << "DEF\t" << "CRT_CH\t" << "CRT_DMG\t" << "NAME\n";
    for (int i = 0; i < 3; i++) {
        leggings[i].setID(i + 1);
        leggings[i].setNAME(leggings_name[i]);
        leggings[i].setPRC_HP();
        leggings[i].setPRC_DMG();
        leggings[i].generate_DEF();
        leggings[i].generateCRT_CH();
        leggings[i].setCRT_DMG();

        leggings[i].leggings_info();
    }

    cout << "\n--------------------------СОЗДАНИЕ БОТИНОК----------------------------";
    boots_stat boots[3];
    string boots_name[3] = {};
    cout << "\nID\t" << "HP\t" << "DMG\t" << "DEF\t" << "CRT_CH\t" << "CRT_DMG\t" << "NAME\n";
    for (int i = 0; i < 3; i++) {
        boots[i].setID(i + 1);
        boots[i].setNAME(boots_name[i]);
        boots[i].generateHP();
        boots[i].generateDMG();
        boots[i].generateDEF();
        boots[i].genarateCRT_CH();
        boots[i].genarateCRT_DMG();

        boots[i].boots_info();
    }

    cout << "\n----------------------ИНФОРМАЦИЯ О РЕЛИКВИЯХ-------------------------";
    for (int i = 0; i < 3; i++) {
        cout << "\n--- Комплект " << i + 1 << " ---";
        cout << "\n           ID\t" << "HP\t" << "DMG\t" << "DEF\t" << "CRT_CH\t" << "CRT_DMG\t" << "NAME\n";
        cout << "Шлем       ";
        helmet[i].helmet_info();
        cout << "Нагрудник  ";
        chestplate[i].chestplate_info();
        cout << "Штаны      ";
        leggings[i].leggings_info();
        cout << "Ботинки    ";
        boots[i].boots_info();
    }

    cout << endl;
    //cout << "\n-----------------------ЭКИПИРОВКА ОРУЖИЯ-------------------------\n";
    for (int i = 0; i < 3; i++) {
        character[i].equip_weapon(weapon[i]);
    }
    //cout << "\n-----------------------ЭКИПИРОВКА ШЛЕМА-------------------------\n";
    for (int i = 0; i < 3; i++) {
        character[i].equip_helmet(helmet[i]);
    }
    //cout << "\n-----------------------ЭКИПИРОВКА НАГРУДНИКА--------------------\n";
    for (int i = 0; i < 3; i++) {
        character[i].equip_chestplate(chestplate[i]);
    }
    //cout << "\n-----------------------ЭКИПИРОВКА ШТАНОВ------------------------\n";
    for (int i = 0; i < 3; i++) {
        character[i].equip_leggings(leggings[i]);
    }
    //cout << "\n-----------------------ЭКИПИРОВКА БОТИНОК-----------------------\n";
    for (int i = 0; i < 3; i++) {
        character[i].equip_boots(boots[i]);
    }
    cout << "\n----------------------------ИТОГО----------------------------";

    for (int i = 0; i < 3; i++) {
        cout << "\n\n------------------------ Персонаж " << i + 1 << " ------------------------";
        character[i].print_full_info();
    }
    return 0;
}

