// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D54010;
struct Object_143D54010_1;
struct Object_143D54010_2;
struct Object_143D54010_3;
struct Object_143D793C0_This;
struct Object_143D793C0_This
{
    void* sub_0000000143D793C0(void*);   // 0x0000000143D793C0
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_143D54010_3
{
    void* _unk0x00[2];
};
struct Object_143D54010_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143D54010_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143D54010
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

bool sub_0000000143D6CBC0(void*, void*);   // 0x0000000143D6CBC0
bool sub_0000000143D6CCB0(void*, void*);   // 0x0000000143D6CCB0
void* sub_0000000143D6D1A0(void*);   // 0x0000000143D6D1A0
void* sub_0000000143D6D320(void*, void*, int);   // 0x0000000143D6D320
void* sub_0000000143D78410(void*, void*);   // 0x0000000143D78410
void* sub_0000000143D78620(void*);   // 0x0000000143D78620
void* sub_0000000143D7A0E0(void*, void*, void*);   // 0x0000000143D7A0E0
void* sub_0000000143D7B470(void*);   // 0x0000000143D7B470
void* sub_0000000143D7B4F0(void*);   // 0x0000000143D7B4F0

// 0x0000000143D54010
void sub_0000000143D54010(Object_143D54010* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n88;
    void* pLocal2;
    sub_0000000143D78410(pLocal1, &pLocal2);
    void* pLocal3;
    void* pLocal4;
    for (; sub_0000000143D6CCB0(&pLocal2, ((Object_143D793C0_This*)(&pArg1->n88))->sub_0000000143D793C0(&pLocal3)); sub_0000000143D6D320(&pLocal2, &pLocal4, 0))
    {
        void* pLocal5;
        void* pLocal6;
        if ((pLocal6 = sub_0000000143D7B470(sub_0000000143D78620(pArg2)), (pLocal5 = &((Object_143D54010_1*)sub_0000000143D6D1A0(&pLocal2))->n38, sub_0000000143D6CBC0(pLocal5, pLocal6))) && ((Object_143D54010_2*)sub_0000000143D6D1A0(&pLocal2))->p08 == sub_0000000143D7B4F0(pArg2))
        {
            void* pLocal7 = &pArg1->n88;
            void* pLocal8 = pLocal2;
            Object_143D54010_3 tLocal9;
            sub_0000000143D7A0E0(pLocal7, &tLocal9, pLocal8);
            break;
        }
    }
}
