// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415B66B0;
struct Object_1415B6810;
struct Object_1415B6810_1;
struct Object_140869130;
struct Object_140869130_1;
struct Object_140869130_2;
struct Object_140869130_3;
struct Object_140869130_4;
struct Object_140869130_5;
struct Object_140869130
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};
struct Object_140869130_1
{
    void* _unk0x00[5];
};
struct Object_140869130_2
{
    void* _unk0x00[2];
};
struct Object_140869130_3
{
    long long _unk0x00[5];
};
struct Object_140869130_4
{
    void* p00;                          // 0x00
};
struct Object_140869130_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014086BEB0(void*, void*);   // 0x000000014086BEB0
void* sub_000000014086C2C0(void*, void*);   // 0x000000014086C2C0
void* sub_000000014086C3E0(void*);   // 0x000000014086C3E0
void* sub_000000014086F3B0(void*, void*);   // 0x000000014086F3B0
void* sub_000000014086F4F0(void*, void*, void*);   // 0x000000014086F4F0
void* sub_00000001415B66B0(Object_1415B66B0*, void*);   // 0x00000001415B66B0
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
void* sub_00000001415B6810(Object_1415B6810*, Object_1415B6810_1*);   // 0x00000001415B6810

// 0x0000000140869130
void* sub_0000000140869130(Object_140869130* pArg1, void* pArg2)
{
    if (!sub_00000001403975D0(pArg2))
    {
        void* pLocal3 = &pArg1->nF8;
        unsigned char nLocal5;
        void* pLocal4 = Allocator_143E5C680(&nLocal5);
        void* pLocal6 = c_str(pArg2);
        Object_140869130_1 tLocal7;
        String_143E5C680(&tLocal7, pLocal6, (unsigned long long)pLocal4);
        void* pLocal8;
        sub_000000014086F4F0(pLocal3, &pLocal8, &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal7));
        void* pLocal9 = &pArg1->nF8;
        void* pLocal10;
        if (sub_000000014086BEB0(&pLocal8, sub_000000014086F3B0(pLocal9, &pLocal10)))
        {
            Object_140869130_2 tLocal12;
            void* pLocal11 = sub_00000001415B66B0((Object_1415B66B0*)(&tLocal12), c_str(pArg2));
            void* pLocal13 = &pArg1->nF8;
            sub_00000001415B6810((Object_1415B6810*)sub_000000014086C2C0(pLocal13, pArg2), (Object_1415B6810_1*)pLocal11);
            sub_00000001415B67F0(&tLocal12);
            void* pLocal14 = &pArg1->nF8;
            unsigned char nLocal16;
            void* pLocal15 = Allocator_143E5C680(&nLocal16);
            void* pLocal17 = c_str(pArg2);
            Object_140869130_3 tLocal18;
            String_143E5C680(&tLocal18, pLocal17, (unsigned long long)pLocal15);
            void* pLocal19;
            pLocal8 = ((Object_140869130_4*)sub_000000014086F4F0(pLocal14, &pLocal19, &tLocal18))->p00;
            FreeBuffer(*(Buffer*)(&tLocal18));
        }
        void* pLocal1 = &((Object_140869130_5*)sub_000000014086C3E0(&pLocal8))->n28;
        sub_0000000140366EE0(*(Buffer*)pArg2);
        return pLocal1;
    }
    void* pLocal2 = 0;
    sub_0000000140366EE0(*(Buffer*)pArg2);
    return pLocal2;
}
