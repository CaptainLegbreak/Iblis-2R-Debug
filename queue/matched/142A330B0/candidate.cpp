// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0DF10;
struct Object_142A33260;
struct Object_142A33260_1;
struct Object_142A33550;
struct Object_142A33550_1;
struct Object_142A36F10;
struct Object_142A330B0;
struct Object_142A330B0_1;
struct Object_142A330B0_2;
struct Object_142A330B0_1
{
    long long _unk0x00[7];
};
struct Object_142A330B0
{
    char _unk0x00[0x50];
    Object_142A330B0_1 a50[32];
    char _unk0x750[0x28];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x1CF];
    void* p948;                         // 0x948
};
struct Object_142A330B0_2
{
    void* p00;                          // 0x00
};

void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
void sub_0000000142A33260(Object_142A33260_1*, Object_142A33260*, int);   // 0x0000000142A33260
bool sub_0000000142A33550(Object_142A33550_1*, Object_142A33550**, int*);   // 0x0000000142A33550
bool sub_0000000142A34640(void*, void*);   // 0x0000000142A34640
void* sub_0000000142A36F10(Object_142A36F10*, void**, int);   // 0x0000000142A36F10
void sub_0000000142A37E90(void*);   // 0x0000000142A37E90
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A330B0
void sub_0000000142A330B0(Object_142A330B0* pArg1, int nArg2)
{
    if (false)
    {
        sub_0000000140DFE360(&nArg2);
    }
    if (pArg1->p948)
    {
        ((void (*)())pArg1->p948)();
    }
    for (;;)
    {
        long long nLocal1 = (long long)TIME_GetNanoseconds();
        *(long long*)((char*)pArg1 + (long long)nArg2 * 56 + 88) = nLocal1;
        int nLocal2 = 0x1388;
        void* pLocal3;
        if (sub_0000000142A34640(&pArg1->n778, sub_00000001403430C0(&pLocal3, &nLocal2, 0)))
        {
            void* pLocal4 = &pArg1->a50[nArg2];
            void* pLocal5;
            if (((Object_142A330B0_2*)sub_0000000142A36F10((Object_142A36F10*)pLocal4, &pLocal5, 2))->p00)
            {
                break;
            }
            void* pLocal6;
            int nLocal7;
            if (!sub_0000000142A33550((Object_142A33550_1*)pArg1, (Object_142A33550**)(&pLocal6), &nLocal7))
            {
                continue;
            }
            sub_0000000142A33260((Object_142A33260_1*)pArg1, (Object_142A33260*)pLocal6, nLocal7);
            sub_0000000141A0DF10((Object_141A0DF10*)pLocal6);
            sub_0000000142A37E90(pArg1);
        }
    }
}
