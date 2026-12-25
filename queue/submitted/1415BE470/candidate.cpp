// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1415BE470;
struct Object_1415BE470_1;
struct Object_1415BE470_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
    unsigned char an02[1];                  // 0x02
    unsigned char an03[1];                  // 0x03
};
struct Object_1415BE470
{
    void* _unk0x00[2];
};

void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001415BE470
bool sub_00000001415BE470(void* pArg1)
{
    Object_1415BE470 tLocal1;
    Object_1415BE470* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"colorcode"));
    Object_1415BE470_1* pLocal4 = (Object_1415BE470_1*)sub_000000014033E540(pArg1, pLocal3, nullptr);
    unsigned long long nLocal5 = strlen((const char*)pLocal3);
    return pLocal4 == (Object_1415BE470_1*)-1 || (unsigned long long)(&pLocal4->an03[nLocal5]) < (unsigned long long)sub_000000014033EFC0(pArg1) && *(char*)sub_000000014033AC50(pArg1, &pLocal4->an01[nLocal5]) == 91 && sub_0000000140397DD0(pArg1, 93, &pLocal4->an02[nLocal5]) != (void*)-1;
}
