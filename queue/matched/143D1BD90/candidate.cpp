// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D1BD90;
struct Object_143D1BD90_1;
struct Object_143D1BD90_2;
struct Object_143D42730;
struct Object_143D1BD90_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1BD90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1BD90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xD3B17];
    unsigned char nD3B18;                   // 0xD3B18
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140D0C170(void*);   // 0x0000000140D0C170
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143D25A80(void*, void*, void*, unsigned char, void*);   // 0x0000000143D25A80
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
bool sub_0000000143D42730(Object_143D42730*);   // 0x0000000143D42730
bool sub_0000000143D48510(void*, void*);   // 0x0000000143D48510
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D1BD90
bool sub_0000000143D1BD90(Object_143D1BD90* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    bool bLocal1 = false;
    sub_0000000143D48510(pArg4, &pArg1->n00);
    void* pLocal2;
    if (sub_0000000143D25A80(pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal2, 0, pArg4))
    {
        void* pLocal3 = &pArg1->nD3B18;
        Object_143C7D4F0* pLocal4 = (Object_143C7D4F0*)sub_0000000143D42290(pLocal3, pLocal2);
        if (sub_0000000143C7D4F0(pLocal4) && sub_0000000143D42730((Object_143D42730*)(&((Object_143D1BD90_1*)sub_0000000143C7D510(pLocal4))->n10)))
        {
            bLocal1 = true;
            Erase(pArg3, sub_0000000140D0C170(&((Object_143D1BD90_2*)sub_0000000143C7D510(pLocal4))->n10));
        }
    }
    return bLocal1;
}
