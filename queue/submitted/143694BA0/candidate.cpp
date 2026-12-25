// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>
#include <cstring>

struct Object_143694BA0;
struct Object_143694BA0_1;
struct Object_143694BA0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x10F];
};
struct Object_143694BA0
{
    char _unk0x00[0x1E8];
    void* p1E8;                             // 0x1E8
    char _unk0x1F0[0x8F1];
    unsigned char nAE1;                     // 0xAE1
    char _unk0xAE2[0x791];
    unsigned char n1273;                    // 0x1273
};

int sub_0000000143695500(void*, int, void*, void*);   // 0x0000000143695500
int sub_000000014369C8A0(void*, void*, void*, void*);   // 0x000000014369C8A0

// 0x0000000143694BA0
void sub_0000000143694BA0(Object_143694BA0* pArg1, void* pArg2, ...)
{
    do
    {
    } while (0);
    if (pArg1->nAE1 || pArg1->p1E8)
    {
        va_list pLocal1;
        va_start(pLocal1, pArg2);
        Object_143694BA0_1 tLocal2;
        sub_000000014369C8A0(&tLocal2, (void*)256, pArg2, pLocal1);
        unsigned long long nLocal3 = strlen((const char*)(&tLocal2));
        if (pArg1->p1E8 && !pArg1->n1273)
        {
            strcpy((char*)pArg1->p1E8, (const char*)(&tLocal2));
            pArg1->n1273 = 1;
        }
        tLocal2.an00[nLocal3] = 10;
        ++nLocal3;
        sub_0000000143695500(pArg1, 0, &tLocal2, (void*)nLocal3);
        va_end(pLocal1);
    }
}
