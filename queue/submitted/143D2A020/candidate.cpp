// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D2A020;
struct Object_143D2A020_1;
struct Object_143D2A020_2;
struct Object_143D2A020_3;
struct Object_143D2A020_4;
struct Object_143D426B0;
struct Object_143D42730;
struct Object_143D2A020_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D2A020_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D2A020_2
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D2A020_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D2A020
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;                   // 0xD3B18
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
bool sub_0000000143D42730(Object_143D42730*);   // 0x0000000143D42730
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D42A60(void*);   // 0x0000000143D42A60

// 0x0000000143D2A020
int sub_0000000143D2A020(Object_143D2A020* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1E188;
    void* pLocal3;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg3)) && sub_00000001404B6780(&((Object_143D2A020_1*)sub_0000000143D42830((pLocal3 = &pArg1->n1E188, sub_0000000143D42310(pLocal3, pArg3))))->n70))
    {
        void* pLocal4 = &pArg1->nD3B18;
        void* pLocal5 = &pArg1->n1E188;
        Object_143C7D4F0* pLocal6 = (Object_143C7D4F0*)sub_0000000143D42290(pLocal4, *(void**)sub_00000001404B67A0(&((Object_143D2A020_2*)sub_0000000143D42830(sub_0000000143D42310(pLocal5, pArg3)))->n70));
        if (sub_0000000143C7D4F0(pLocal6) && sub_0000000143D42730((Object_143D42730*)(&((Object_143D2A020_3*)sub_0000000143C7D510(pLocal6))->n10)))
        {
            void* pLocal7 = sub_000000014033DC20(sub_0000000143D42A60(&((Object_143D2A020_4*)sub_0000000143C7D510(pLocal6))->n10));
            void* pLocal8 = sub_0000000140396840(pArg2);
            int nLocal9 = sub_0000000143776CB0(pLocal8, pLocal7);
            nLocal1 = nLocal9 < 0 ? 0 : nLocal9 == 0 ? 1 : 2;
        }
    }
    return nLocal1;
}
