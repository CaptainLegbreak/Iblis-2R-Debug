// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C9FF0;
struct Object_1414B6500;
struct Object_1414B6500_1;
struct Object_1414B6500_2;
struct Object_1414B6500
{
    void* p00;                          // 0x00
};
struct Object_1414B6500_1
{
    void* _unk0x00[2];
};
struct Object_1414B6500_2
{
    void* _unk0x00[2];
};

bool sub_00000001414C4B70(void*, void*);   // 0x00000001414C4B70
bool sub_00000001414C5DD0(void*);   // 0x00000001414C5DD0
void* sub_00000001414C64E0(void*);   // 0x00000001414C64E0
void* sub_00000001414C68A0(void*);   // 0x00000001414C68A0
void sub_00000001414C9FF0(void*, Object_1414C9FF0*);   // 0x00000001414C9FF0
void* sub_00000001414D26B0(void*, void*);   // 0x00000001414D26B0
void sub_00000001414D4A20(void*, void*);   // 0x00000001414D4A20

// 0x00000001414B6500
void sub_00000001414B6500(Object_1414B6500* pArg1, unsigned char nArg2)
{
    if (sub_00000001414C5DD0(pArg1))
    {
        void* pLocal1 = pArg1->p00;
        Object_1414B6500_1 tLocal2;
        sub_00000001414D26B0(pLocal1, &tLocal2);
        Object_1414B6500_2 tLocal3;
        sub_00000001414D4A20(pLocal1, &tLocal3);
        for (; sub_00000001414C4B70(&tLocal2, &tLocal3); sub_00000001414C68A0(&tLocal2))
        {
            void* pLocal4 = sub_00000001414C64E0(&tLocal2);
            sub_00000001414C9FF0(&nArg2, (Object_1414C9FF0*)pLocal4);
        }
    }
}
