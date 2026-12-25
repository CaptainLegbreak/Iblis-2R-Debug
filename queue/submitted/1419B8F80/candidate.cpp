// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B4070;
struct Object_1419B87D0;
struct Object_1419BF580;
struct Object_1419B8F80;
struct Object_1419B8F80_1;
struct Object_1419B8F80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1419B8F80_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};

void sub_00000001419AD6B0(void*, unsigned int);   // 0x00000001419AD6B0
void* sub_00000001419B21D0(void*);   // 0x00000001419B21D0
void* sub_00000001419B4070(Object_1419B4070*);   // 0x00000001419B4070
int sub_00000001419B6590(int, int);   // 0x00000001419B6590
void sub_00000001419B87D0(Object_1419B87D0*, unsigned char);   // 0x00000001419B87D0
int sub_00000001419BEBD0(char*);   // 0x00000001419BEBD0
int sub_00000001419BECC0(void*);   // 0x00000001419BECC0
void sub_00000001419BF580(Object_1419BF580*, unsigned char);   // 0x00000001419BF580
bool sub_00000001419C56D0(void*, unsigned char);   // 0x00000001419C56D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B8F80
void sub_00000001419B8F80(Object_1419B8F80* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    unsigned int nLocal2;
    unsigned int nLocal4;
    if (sub_00000001419B6590(pArg1->n10, 256))
    {
        void* pLocal1 = pArg1->p18;
        nLocal2 = (char)sub_00000001419C56D0(pLocal1, nArg2);
        void* pLocal3 = pArg1->p18;
        nLocal4 = (char)sub_00000001419C56D0(pLocal3, nArg3);
    }
    else
    {
        nLocal2 = nArg2;
        nLocal4 = nArg3;
    }
    Object_1419B8F80_1* pLocal5 = (Object_1419B8F80_1*)pArg1->p08;
    for (; nLocal2 <= nLocal4 && nLocal4 < (unsigned int)sub_00000001419BEBD0((char*)pArg1); ++nLocal2)
    {
        if (!pLocal5->p28)
        {
            void* pLocal6 = operator new(32);
            pLocal5->p28 = pLocal6 ? sub_00000001419B4070((Object_1419B4070*)pLocal6) : 0;
        }
        void* pLocal7 = pLocal5->p28;
        sub_00000001419AD6B0(pLocal7, nLocal2);
    }
    if (nLocal4 >= nLocal2)
    {
        if (nLocal4 - nLocal2 < (unsigned int)sub_00000001419BECC0(pArg1))
        {
            for (; nLocal2 <= nLocal4; ++nLocal2)
            {
                sub_00000001419B87D0((Object_1419B87D0*)pArg1, *(unsigned char*)((char*)&nLocal2 + 0));
            }
            return;
        }
        if (!pLocal5->p38)
        {
            void* pLocal8 = operator new(16);
            pLocal5->p38 = pLocal8 ? sub_00000001419B21D0(pLocal8) : 0;
        }
        void* pLocal9 = pLocal5->p38;
        sub_00000001419BF580((Object_1419BF580*)pLocal9, *(unsigned char*)((char*)&nLocal2 + 0));
        void* pLocal10 = pLocal5->p38;
        sub_00000001419BF580((Object_1419BF580*)pLocal10, *(unsigned char*)((char*)&nLocal4 + 0));
    }
}
