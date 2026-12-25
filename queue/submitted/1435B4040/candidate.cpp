// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
typedef bool (*Fn_1435B4040)(void*, void*);
struct Object_1435B4040;
struct Object_1435B4040_1;
struct Object_1435ED140;
struct Object_1435B4040_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_1435B4040
{
    char _unk0x00[0x15];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0xC];
    long long n28;                          // 0x28
    Object_1435ED140* p30;                  // 0x30
};
struct Object_1435ED140
{
    bool sub_00000001435ED140(unsigned int);   // 0x00000001435ED140
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000143549000(void*);   // 0x0000000143549000
void* sub_00000001435B4650(void*);   // 0x00000001435B4650
bool sub_00000001435ECE70(void*, void*);   // 0x00000001435ECE70

// 0x00000001435B4040
bool sub_00000001435B4040(Object_1435B4040* pArg1, void* pArg2, Fn_1435B4040 pArg3, void* pArg4)
{
    long long nLocal1 = pArg1->n28;
    unsigned int nLocal2 = pArg1->n15 + 4;
    bool bLocal3 = sub_00000001435ECE70(pArg1->p30, pArg2);
    if (Byte(bLocal3) != Byte(0))
        return bLocal3;
    for (unsigned int nLocal4 = 0; nLocal4 < pArg1->n18; ++nLocal4)
    {
        if (!pArg1->p30->sub_00000001435ED140(nLocal4))
        {
            nLocal1 = nLocal1 + (unsigned long long)nLocal2;
            continue;
        }
        Object_1435B4040_1 tLocal5;
        sub_00000001435B4650(&tLocal5);
        memcpy(&tLocal5, (const void*)nLocal1, (unsigned long long)(unsigned int)pArg1->n15);
        if ((unsigned long long)(unsigned int)pArg1->n15 < 16)
            sub_00000001403361E0(&tLocal5.an00[(unsigned long long)(unsigned int)pArg1->n15], (void*)(16 - (unsigned long long)(unsigned int)pArg1->n15));
        nLocal1 = nLocal1 + (unsigned long long)(unsigned int)pArg1->n15;
        tLocal5.p10 = (void*)(unsigned long long)(unsigned int)sub_0000000143549000((void*)nLocal1);
        nLocal1 += 4;
        tLocal5.n18 = nLocal4;
        tLocal5.p20 = nullptr;
        tLocal5.n28 = 0;
        if (!pArg3(pArg4, &tLocal5))
            break;
    }
    return false;
}
