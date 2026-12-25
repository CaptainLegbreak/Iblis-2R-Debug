// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1BC90;
struct Object_143D1BC90_1;
struct Object_143D1BC90_2;
struct Object_143D42710;
struct Object_143D49A70;
struct Object_143D1BC90_2
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143D1BC90_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143D1BC90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000143C89300(void*);   // 0x0000000143C89300
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42B60(void*);   // 0x0000000143D42B60
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D1BC90
bool sub_0000000143D1BC90(Object_143D1BC90* pArg1, void* pArg2, void* pArg3, Object_143D49A70* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    bool bLocal1 = false;
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    void* pLocal3;
    void* pLocal4;
    if (sub_0000000143D24890(pArg1, &pLocal2, &pLocal4, 0, pArg4) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1BC90_1*)sub_0000000143D42750((pLocal3 = &pArg1->n18, sub_0000000143D42250(pLocal3, pLocal4))))->n68)))
    {
        void* pLocal5 = &pArg1->n18;
        Erase(pArg3, sub_0000000143D42B60(&((Object_143D1BC90_2*)sub_0000000143D42750(sub_0000000143D42250(pLocal5, pLocal4)))->n68));
        bLocal1 = true;
    }
    return bLocal1;
}
