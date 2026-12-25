// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_140ABC370;
struct Object_140A96E70;
struct Object_140A96E70_1;
struct Object_140A96E70_2;
struct Object_140A96E70
{
    char _unk0x00[0xDA8];
    unsigned char nDA8;                 // 0xDA8
};
struct Object_140A96E70_1
{
    long long _unk0x00[32];
};
struct Object_140A96E70_2
{
    void* p00;                          // 0x00
};

struct Array_140ABC370
{
    Element_140ABC370& operator[](unsigned long long);   // 0x0000000140ABC370
    void* _unk0x00[1];
};
struct D2Array_140ABC310
{
    void*& operator[](unsigned long long);   // 0x0000000140ABC310
    void* _unk0x00[1];
};
extern char g_00000001499A9E50[];   // 0x00000001499A9E50
extern char g_00000001499A9E70[];   // 0x00000001499A9E70
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_0000000140A8E7B0(unsigned char, void*);   // 0x0000000140A8E7B0
void* sub_0000000140ABC450(void*, void*);   // 0x0000000140ABC450
void sub_0000000140ACE8D0(void*, void*);   // 0x0000000140ACE8D0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000140A96E70
void sub_0000000140A96E70(unsigned char nArg1)
{
    Object_140A96E70* pLocal1 = (Object_140A96E70*)DataTablesGetInstance(nArg1);
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        void* pLocal3 = &pLocal1->nDA8;
        void* pLocal4 = &((Array_140ABC370*)pLocal3)->operator[]((long long)nLocal2);
        void* pLocal5 = (void*)(long long)(int)DataTablesGetNumActs(nArg1);
        sub_0000000140ACE8D0(pLocal4, pLocal5);
        int nLocal6 = 0;
        for (; nLocal6 < (int)(long long)DataTablesGetNumActs(nArg1); ++nLocal6)
        {
            int nLocal7 = 0;
            for (; nLocal7 < 3; ++nLocal7)
            {
                Object_140A96E70_1 tLocal8;
                SStrPrintf((char*)(&tLocal8), 256, "Act %d%s Chest %s", nLocal6 + 1, (void*)((long long*)g_00000001499A9E50)[nLocal2], (void*)((long long*)g_00000001499A9E70)[nLocal7]);
                void* pLocal9 = sub_0000000140A8E7B0(nArg1, &tLocal8);
                void* pLocal10 = &pLocal1->nDA8;
                void* pLocal11 = &((Array_140ABC370*)pLocal10)->operator[]((long long)nLocal2);
                void* pLocal12 = sub_0000000140ABC450(pLocal11, (void*)(long long)nLocal6);
                ((Object_140A96E70_2*)&((D2Array_140ABC310*)pLocal12)->operator[]((long long)nLocal7))->p00 = pLocal9;
            }
        }
    }
}
