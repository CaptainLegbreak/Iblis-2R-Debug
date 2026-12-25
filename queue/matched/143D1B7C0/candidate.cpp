// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D1B7C0;
struct Object_143D1B7C0_1;
struct Object_143D1B7C0_2;
struct Object_143D1B7C0_3;
struct Object_143D1B7C0_4;
struct Object_143D1B7C0_5;
struct Object_143D1B7C0_6;
struct Object_143D426B0;
struct Object_143D42710;
struct Object_143D49A70;
struct Object_143D1B7C0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1B7C0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1B7C0_4
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D1B7C0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D1B7C0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D1B7C0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D1B7C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;                   // 0xD3B18
};

void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
bool sub_0000000143D251C0(void*, void*, void*, unsigned char, void*);   // 0x0000000143D251C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143D25A80(void*, void*, void*, unsigned char, void*);   // 0x0000000143D25A80
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D42B60(void*);   // 0x0000000143D42B60
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D1B7C0
bool sub_0000000143D1B7C0(Object_143D1B7C0* pArg1, void* pArg2, void* pArg3, Object_143D49A70* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    bool bLocal1 = false;
    void* pLocal2;
    if (sub_0000000143D25A80(pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal2, 0, pArg4))
    {
        void* pLocal3 = &pArg1->nD3B18;
        Object_143C7D4F0* pLocal4 = (Object_143C7D4F0*)sub_0000000143D42290(pLocal3, pLocal2);
        if (sub_0000000143C7D4F0(pLocal4) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1B7C0_1*)sub_0000000143C7D510(pLocal4))->n88)))
        {
            bLocal1 = true;
            Erase(pArg3, sub_0000000143D42B60(&((Object_143D1B7C0_2*)sub_0000000143C7D510(pLocal4))->n88));
        }
    }
    else
    {
        void* pLocal5;
        void* pLocal6;
        void* pLocal7;
        void* pLocal8;
        void* pLocal9;
        if (sub_0000000143D251C0(pArg1, pArg2, &pLocal2, 0, pArg4) && sub_0000000143D426B0((Object_143D426B0*)(pLocal8 = &pArg1->n1E188, sub_0000000143D42310(pLocal8, pLocal2))) && sub_00000001404B6780(&((Object_143D1B7C0_3*)sub_0000000143D42830((pLocal7 = &pArg1->n1E188, sub_0000000143D42310(pLocal7, pLocal2))))->n48) && sub_0000000143D24890(pArg1, sub_00000001404B67A0(&((Object_143D1B7C0_4*)sub_0000000143D42830((pLocal6 = &pArg1->n1E188, sub_0000000143D42310(pLocal6, pLocal2))))->n48), &pLocal9, 0, pArg4) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1B7C0_5*)sub_0000000143D42750((pLocal5 = &pArg1->n18, sub_0000000143D42250(pLocal5, pLocal9))))->n10)))
        {
            void* pLocal10 = &pArg1->n18;
            Erase(pArg3, sub_0000000143D42B60(&((Object_143D1B7C0_6*)sub_0000000143D42750(sub_0000000143D42250(pLocal10, pLocal9)))->n10));
            bLocal1 = true;
        }
    }
    return bLocal1;
}
