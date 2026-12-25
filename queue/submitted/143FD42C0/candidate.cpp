// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1416DBF40;
struct Object_143FD42C0;
struct Object_143FD42C0_1;
struct Object_143FD42C0_2;
struct Object_143FD42C0
{
    char _unk0x00[8];
};
struct Object_143FD42C0_1
{
    char _unk0x00[8];
};
struct Object_143FD42C0_2
{
    int n00;                            // 0x00
};

int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
bool sub_00000001405E4840(int);   // 0x00000001405E4840
int sub_0000000140F44B20();   // 0x0000000140F44B20
int sub_00000001416DBF40(Object_1416DBF40*);   // 0x00000001416DBF40
void sub_00000001416DEA30(void*);   // 0x00000001416DEA30
void sub_00000001416DF340(void*);   // 0x00000001416DF340
bool sub_00000001416E7500(void*);   // 0x00000001416E7500
void* sub_00000001416EA8D0(void*);   // 0x00000001416EA8D0
extern "C" unsigned long long strlen(const char*);
void sub_0000000143FD45F0(void*, void*);   // 0x0000000143FD45F0
void sub_0000000143FD4680(void*, void*);   // 0x0000000143FD4680

// 0x0000000143FD42C0
unsigned char sub_0000000143FD42C0(void* pArg1, unsigned long long nArg2)
{
    if (!nArg2)
    {
        return 1;
    }
    switch (sub_0000000140F44B20())
    {
    case 6:
    case 8:
    case 9:
    {
        void* pLocal1 = (char*)pArg1 + nArg2;
        unsigned int nLocal2 = sub_00000001416DBF40((Object_1416DBF40*)(&pLocal1));
        if (nLocal2 == 0x2026 || nLocal2 == 0x3001 || nLocal2 == 0x3002 || nLocal2 == 0xFF01 || nLocal2 == 0xFF0C || nLocal2 == 0xFF0E || nLocal2 == 0xFF1F || nLocal2 == 0xFF61 || nLocal2 == 0xFF64 || (nLocal2 >= 97 && nLocal2 <= 122) || (nLocal2 >= 0xFF41 && nLocal2 <= 0xFF5A) || (nLocal2 >= 65 && nLocal2 <= 90) || (nLocal2 >= 0xFF21 && nLocal2 <= 0xFF3A) || (nLocal2 >= 48 && nLocal2 <= 57) || (nLocal2 >= 0xFF10 && nLocal2 <= 0xFF19))
        {
            return 0;
        }
        return 1;
    }
    default:
    {
        void* pLocal3 = pArg1;
            Object_143FD42C0 tLocal4;
        sub_00000001416DEA30(&tLocal4);
            Object_143FD42C0_1 tLocal5;
        sub_00000001416DEA30(&tLocal5);
        unsigned long long nLocal6 = strlen((const char*)pArg1);
        while (nLocal6 > 0 && (void*)((char*)pLocal3 - (char*)pArg1) <= (void*)nArg2)
        {
            sub_0000000143FD45F0(&tLocal4, &tLocal5);
            int nLocal7 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal3), (Object_1405E4370_2*)(&nLocal6));
            sub_0000000143FD4680(&tLocal5, &nLocal7);
        }
        bool nLocal8 = sub_00000001416E7500(&tLocal4) && sub_00000001416E7500(&tLocal5) && !sub_00000001405E4840(((Object_143FD42C0_2*)sub_00000001416EA8D0(&tLocal5))->n00) && sub_00000001405E4840(((Object_143FD42C0_2*)sub_00000001416EA8D0(&tLocal4))->n00);
        sub_00000001416DF340(&tLocal5);
        sub_00000001416DF340(&tLocal4);
        return (unsigned char)nLocal8;
    }
    }
}
