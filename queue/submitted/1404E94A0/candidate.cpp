// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404E94A0;
struct Object_1404E94A0_1;
struct Object_1404E94A0_1
{
    char _unk0x00[0x3C];
};
struct Object_1404E94A0
{
    char _unk0x00[0x40];
    Object_1404E94A0_1 at40[1];             // 0x40
};

void sub_00000001404E9560(void*, int, int);   // 0x00000001404E9560
int sub_00000001404E9950(unsigned char);   // 0x00000001404E9950
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930

// 0x00000001404E94A0
void sub_00000001404E94A0(unsigned char* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < sub_00000001404E9950(*pArg1); ++nLocal1)
    {
        int nLocal2 = nLocal1;
        Object_1404E94A0* pLocal3 = (Object_1404E94A0*)sub_00000001409AF930(*pArg1, nLocal2);
        for (int nLocal4 = 0; nLocal4 < 6; ++nLocal4)
        {
            if (!strcmp((const char*)pArg2, (const char*)(&pLocal3->at40[nLocal4])))
            {
                sub_00000001404E9560(pArg1, nLocal2, nLocal4);
                return;
            }
        }
    }
}
