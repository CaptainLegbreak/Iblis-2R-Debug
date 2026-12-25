// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5D00;
struct Object_143CCA420;
struct Object_143CCA420_1;
struct Object_143CCA420_2;
struct Object_143CCA420_3;
struct Object_143CCA420_4;
struct Object_143CCA420
{
    char _unk0x00[0xBBD8];
    void* pBBD8;                        // 0xBBD8
    char _unk0xBBE0[0x18];
    unsigned char nBBF8;                // 0xBBF8
};
struct Object_143CCA420_1
{
    long long _unk0x00[14];
};
struct Object_143CCA420_2
{
    void* _unk0x00[5];
};
struct Object_143CCA420_3
{
    void* p00;                          // 0x00
};
struct Object_143CCA420_4
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143CAD230(void*);   // 0x0000000143CAD230
bool sub_0000000143CC9BF0(void*, void*, void*, void*);   // 0x0000000143CC9BF0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143CC9D20(void*, void*, unsigned char, void*);   // 0x0000000143CC9D20
void sub_0000000143CCB290(void*, void*, void*);   // 0x0000000143CCB290
void sub_0000000143CCE380(void*, void*);   // 0x0000000143CCE380
void* sub_0000000143CD3C90(void*, void*);   // 0x0000000143CD3C90
void* sub_0000000143CD5D00(Object_143CD5D00*);   // 0x0000000143CD5D00
void sub_0000000143CD6B40(void*);   // 0x0000000143CD6B40

// 0x0000000143CCA420
void sub_0000000143CCA420(Object_143CCA420* pArg1)
{
    if (pArg1->nBBF8 || !pArg1->pBBD8)
    {
        return;
    }
    Object_143CCA420_1 tLocal1;
    sub_0000000143CD5D00((Object_143CD5D00*)(&tLocal1));
    if (sub_0000000143CC9D20(pArg1, pArg1->pBBD8, 1, &tLocal1) == 3)
    {
        void* pLocal3;
        Object_143CCA420_2 tLocal2;
        sub_0000000143CCE380(&tLocal2, ((Object_143CCA420_3*)sub_0000000143CD3C90(&pLocal3, pArg1))->p00);
        void* pLocal6;
        unsigned long long nLocal5;
        unsigned char nLocal4 = (unsigned char)sub_0000000143CC9BF0(pArg1, &tLocal2, &nLocal5, &pLocal6);
        sub_0000000143CD6B40(&tLocal2);
        if (nLocal4)
        {
            sub_0000000143CCB290(pArg1, (void*)(nLocal5 / 120), &((Object_143CCA420_4*)(&pArg1->pBBD8))->n00);
        }
    }
    sub_0000000143CAD230(&tLocal1);
}
