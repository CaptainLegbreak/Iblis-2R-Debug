// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140728650;
struct Object_140892770;
struct Object_1415B6E90;
struct Object_1407225F0;
struct Object_1407225F0_1;
struct Object_1407225F0_2;
struct Object_1407225F0
{
    char _unk0x00[0x5B8];
    int n5B8;                           // 0x5B8
    int n5BC;                           // 0x5BC
    char _unk0x5C0[0x18];
    unsigned char n5D8;                 // 0x5D8
    char _unk0x5D9[0x27];
    unsigned char n600;                 // 0x600
    char _unk0x601[0x27];
    void* p628;                         // 0x628
    char _unk0x630[0x8];
    int n638;                           // 0x638
    int n63C;                           // 0x63C
    unsigned char n640;                 // 0x640
    char _unk0x641[0xF];
    unsigned char n650;                 // 0x650
    char _unk0x651[0xF];
    long long a660[4];
    long long a680[1];
};
struct Object_1407225F0_1
{
    void* _unk0x00[5];
};
struct Object_1407225F0_2
{
    long long _unk0x00[5];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_0000000140727640(void*, void*, void*);   // 0x0000000140727640
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_0000000140728650(Object_140728650*, int);   // 0x0000000140728650
void sub_000000014088CFE0(Object_140892770*);   // 0x000000014088CFE0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x00000001407225F0
void sub_00000001407225F0(Object_1407225F0* pArg1)
{
    void* pLocal1 = &pArg1->n640;
    sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)sub_000000014033DC20(&pArg1->n5D8), 0);
    if (!sub_00000001403975D0(&pArg1->n600))
    {
        void* pLocal2 = &pArg1->n650;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal2, (char*)sub_000000014033DC20(&pArg1->n600), 0);
    }
    int nLocal3 = pArg1->n5B8 + pArg1->n638 << 2;
    int nLocal4 = pArg1->n5BC + pArg1->n63C;
    sub_00000001415B0B50(pArg1, &nLocal3);
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"HotkeyLabelTemplate");
    void* pLocal6 = sub_00000001406994F0(pArg1, (void*)"QuantityLabelTemplate");
    int nLocal7 = 0;
    for (; nLocal7 < 4; ++nLocal7)
    {
        void* pLocal8 = pArg1->p628;
        *(int*)((char*)&pLocal8 + 0) += nLocal7 * (pArg1->n5B8 + pArg1->n638);
        if (pLocal5)
        {
            Object_1407225F0_1 tLocal9;
            pArg1->a660[nLocal7] = (long long)sub_0000000140727640(pArg1, pLocal5, sub_000000014033DC20(sub_000000014376CC50(&tLocal9, (void*)"HotkeyLabel%d", nLocal7)));
            FreeBuffer(*(Buffer*)(&tLocal9));
            void* pLocal10 = (void*)pArg1->a660[nLocal7];
            void* pLocal12;
            void* pLocal11 = sub_00000001403576C0(sub_0000000140728570(pLocal10, &pLocal12), &pLocal8);
            void* pLocal13 = (void*)pArg1->a660[nLocal7];
            ((Object_1415B0AE0*)pLocal13)->sub_00000001415B0AE0(&pLocal11);
        }
        if (pLocal6)
        {
            Object_1407225F0_2 tLocal14;
            pArg1->a680[nLocal7] = (long long)sub_0000000140727640(pArg1, pLocal6, sub_000000014033DC20(sub_000000014376CC50(&tLocal14, (void*)"QuantityLabel%d", nLocal7)));
            FreeBuffer(*(Buffer*)(&tLocal14));
            void* pLocal15 = (void*)pArg1->a680[nLocal7];
            void* pLocal17;
            void* pLocal16 = sub_00000001403576C0(sub_0000000140728570(pLocal15, &pLocal17), &pLocal8);
            void* pLocal18 = (void*)pArg1->a680[nLocal7];
            ((Object_1415B0AE0*)pLocal18)->sub_00000001415B0AE0(&pLocal16);
        }
    }
    if (pLocal5)
    {
        sub_00000001415B1930(pArg1, sub_0000000140699950(pLocal5));
    }
    if (pLocal6)
    {
        sub_00000001415B1930(pArg1, sub_0000000140699950(pLocal6));
    }
    sub_0000000140728650((Object_140728650*)pArg1, 1);
    sub_000000014088CFE0((Object_140892770*)pArg1);
}
