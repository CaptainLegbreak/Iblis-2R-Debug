// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2InventoryStrc;
struct Object_140865AF0;
struct Object_140865D40;
struct Object_140865D80;
struct Object_140868330;
struct Object_140864560;
struct Object_140864560_1;
struct Object_140864560_2;
struct Object_140864560_3;
struct Object_140864560_4;
struct Object_140864560_5;
struct Object_140864560_6;
struct Object_140864560_7;
struct Object_140864560_8;
struct Object_140864560_9;
struct Object_140864560_10;
struct Object_140864560_11;
struct Object_140864560_12;
struct Object_140864560
{
    void* _unk0x00[5];
};
struct Object_140864560_1
{
    void* _unk0x00[5];
};
struct Object_140864560_2
{
    void* _unk0x00[5];
};
struct Object_140864560_3
{
    void* _unk0x00[5];
};
struct Object_140864560_4
{
    void* _unk0x00[5];
};
struct Object_140864560_5
{
    void* _unk0x00[5];
};
struct Object_140864560_6
{
    void* _unk0x00[5];
};
struct Object_140864560_7
{
    void* _unk0x00[5];
};
struct Object_140864560_8
{
    void* _unk0x00[24];
};
struct Object_140864560_9
{
    void* _unk0x00[24];
};
struct Object_140864560_10
{
    long long _unk0x00[24];
};
struct Object_140864560_11
{
    void* _unk0x00[24];
};
struct Object_140864560_12
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
};

void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_00000001408628F0(int, unsigned char);   // 0x00000001408628F0
int sub_0000000140865AF0(Object_140865AF0*);   // 0x0000000140865AF0
bool sub_0000000140865D40(Object_140865D40*);   // 0x0000000140865D40
bool sub_0000000140865D80(Object_140865D80*);   // 0x0000000140865D80
void* sub_0000000140868330(Object_140868330*, void*);   // 0x0000000140868330
void* sub_0000000140868380(void*, void*);   // 0x0000000140868380
void* sub_00000001408683C0(void*, void*);   // 0x00000001408683C0
int sub_0000000140868400(D2InventoryStrc*);   // 0x0000000140868400
bool sub_0000000140868660(void*, void*);   // 0x0000000140868660

// 0x0000000140864560
unsigned char sub_0000000140864560(Object_140864560_12* pArg1, void* pArg2)
{
    if (sub_0000000140865D40((Object_140865D40*)pArg1) || sub_0000000140865D40((Object_140865D40*)pArg2))
    {
        Object_140864560 tLocal2;
        void* pLocal1 = sub_0000000140868380(pArg2, &tLocal2);
        Object_140864560_1 tLocal4;
        void* pLocal3 = sub_0000000140868380(pArg1, &tLocal4);
        unsigned char nLocal5 = (unsigned char)sub_000000014066A300(pLocal3, pLocal1);
        FreeBuffer(*(Buffer*)(&tLocal4));
        FreeBuffer(*(Buffer*)(&tLocal2));
        if (nLocal5)
        {
            Object_140864560_2 tLocal7;
            void* pLocal6 = c_str(sub_0000000140868380(pArg2, &tLocal7));
            Object_140864560_3 tLocal9;
            void* pLocal8 = c_str(sub_0000000140868380(pArg1, &tLocal9));
            unsigned char nLocal10 = (unsigned char)sub_0000000140868660(pLocal8, pLocal6);
            FreeBuffer(*(Buffer*)(&tLocal9));
            FreeBuffer(*(Buffer*)(&tLocal7));
            return (unsigned char)nLocal10;
        }
    }
    if (sub_0000000140865D80((Object_140865D80*)pArg1) || sub_0000000140865D80((Object_140865D80*)pArg2))
    {
        Object_140864560_4 tLocal12;
        void* pLocal11 = sub_00000001408683C0(pArg2, &tLocal12);
        Object_140864560_5 tLocal14;
        void* pLocal13 = sub_00000001408683C0(pArg1, &tLocal14);
        unsigned char nLocal15 = (unsigned char)sub_000000014066A300(pLocal13, pLocal11);
        FreeBuffer(*(Buffer*)(&tLocal14));
        FreeBuffer(*(Buffer*)(&tLocal12));
        if (nLocal15)
        {
            Object_140864560_6 tLocal17;
            void* pLocal16 = c_str(sub_00000001408683C0(pArg2, &tLocal17));
            Object_140864560_7 tLocal19;
            void* pLocal18 = c_str(sub_00000001408683C0(pArg1, &tLocal19));
            unsigned char nLocal20 = (unsigned char)sub_0000000140868660(pLocal18, pLocal16);
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal17));
            return (unsigned char)nLocal20;
        }
    }
    if (sub_0000000140865AF0((Object_140865AF0*)pArg1) != sub_0000000140865AF0((Object_140865AF0*)pArg2))
    {
        void* pLocal21 = sub_00000001408628F0(sub_0000000140865AF0((Object_140865AF0*)pArg2), 1);
        void* pLocal22 = sub_00000001408628F0(sub_0000000140865AF0((Object_140865AF0*)pArg1), 1);
        return (unsigned char)sub_0000000140868660(pLocal22, pLocal21);
    }
    Object_140864560_8 tLocal24;
    void* pLocal23 = sub_0000000140868330((Object_140868330*)pArg2, &tLocal24);
    Object_140864560_9 tLocal26;
    void* pLocal25 = sub_0000000140868330((Object_140868330*)pArg1, &tLocal26);
    unsigned char nLocal27 = (unsigned char)sub_000000014066A300(pLocal25, pLocal23);
    sub_0000000140366EE0(*(Buffer*)(&tLocal26));
    sub_0000000140366EE0(*(Buffer*)(&tLocal24));
    if (nLocal27)
    {
        Object_140864560_10 tLocal29;
        void* pLocal28 = c_str(sub_0000000140868330((Object_140868330*)pArg2, &tLocal29));
        Object_140864560_11 tLocal31;
        void* pLocal30 = c_str(sub_0000000140868330((Object_140868330*)pArg1, &tLocal31));
        unsigned char nLocal32 = (unsigned char)sub_0000000140868660(pLocal30, pLocal28);
        sub_0000000140366EE0(*(Buffer*)(&tLocal31));
        sub_0000000140366EE0(*(Buffer*)(&tLocal29));
        return (unsigned char)nLocal32;
    }
    return pArg1->n78 < sub_0000000140868400((D2InventoryStrc*)pArg2) ? 1 : 0;
}
