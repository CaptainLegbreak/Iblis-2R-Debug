// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069E330;
struct Object_1415B0BC0;
struct Object_1415B0C80;
struct Object_14162E310;
struct Object_141622620;
struct Object_141622620_1;
struct Object_141622620_2;
struct Object_141622620_3;
struct Object_141622620_4;
struct Object_141622620
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
#pragma pack(push, 1)
struct Object_141622620_1
{
    char _unk0x00[0xB9];
    unsigned char nB9;                  // 0xB9
    char _unk0xBA[0x2];
    void* pBC;                          // 0xBC
};
#pragma pack(pop)
struct Object_141622620_2
{
    void* p00;                          // 0x00
};
struct Object_141622620_3
{
    long long _unk0x00[1];
};
struct Object_141622620_4
{
    int n00;                            // 0x00
};

struct sub_0000000141621FC0_Owner
{
    void* Get(void*);   // 0x0000000141621FC0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
int sub_0000000140847840(void*);   // 0x0000000140847840
void* sub_00000001408DC000(void*);   // 0x00000001408DC000
// iblis: differs the caller takes 8 bytes
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
bool sub_00000001416245E0();   // 0x00000001416245E0
void sub_000000014162E310(Object_14162E310*, float);   // 0x000000014162E310

// 0x0000000141622620
void sub_0000000141622620(Object_141622620_1* pArg1)
{
    Object_141622620 tLocal1;
    ((sub_0000000141621FC0_Owner*)pArg1)->Get(&tLocal1.n08);
    void* pLocal2;
    *(Object_141622620_3*)&pArg1->pBC = *(Object_141622620_3*)&((Object_141622620_2*)sub_000000014041E630((Object_14041E630_1*)(&tLocal1.n08), (Object_14041E630*)(&pLocal2)))->p00;
    void* pLocal3;
    ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0((void**)sub_000000014041E570((Object_14041E570_1*)(&tLocal1.n08), (Object_14041E570*)(&pLocal3)));
    if (pArg1->nB9)
    {
        sub_000000014162E310((Object_14162E310*)pArg1, (float)(*(int*)((char*)pArg1 + 192)) / 2160.0f);
        ((Object_1415B0CE0*)pArg1)->sub_00000001415B0CE0(0x870);
        int nLocal4 = (int)((float)(*(int*)((char*)pArg1 + 188)) / sub_000000014069E330((Object_14069E330*)pArg1) + 0.5f);
        if (sub_00000001416245E0())
        {
            int nLocal5 = ((int)(long long)sub_00000001408DC000(pArg1) * 4 + 2) / 3;
            sub_00000001415B0BC0((Object_1415B0BC0*)pArg1, (int)((float)(nLocal4 - nLocal5) * sub_000000014069E330((Object_14069E330*)pArg1) / 2.0f) + tLocal1.n08);
            sub_00000001415B0C80((Object_1415B0C80*)pArg1, nLocal5);
        }
        else
        {
            int nLocal6 = 0x11D0;
            sub_00000001415B0C80((Object_1415B0C80*)pArg1, ((Object_141622620_4*)sub_00000001403BE3A0(&nLocal4, &nLocal6))->n00);
            tLocal1.n00 = (int)((float)(nLocal4 - sub_0000000140847840(pArg1)) * sub_000000014069E330((Object_14069E330*)pArg1) / 2.0f);
            tLocal1.n04 = 0;
            void* pLocal8;
            void* pLocal7 = sub_00000001403576C0((Object_1403576C0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal1.n08), (Object_14041E570*)(&pLocal8)), (Object_1403576C0_2*)(&tLocal1));
            ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0(&pLocal7);
        }
        return;
    }
    sub_000000014162E310((Object_14162E310*)pArg1, 1.0f);
    sub_00000001415B0B50(pArg1, &pArg1->pBC);
}
