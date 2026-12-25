// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346D4A0;
struct Object_14346D4A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x64];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};

void* sub_00000001434536F0();   // 0x00000001434536F0
char sub_0000000143468F30(int);   // 0x0000000143468F30
unsigned char sub_000000014346C990(void*);   // 0x000000014346C990
void* sub_000000014346CFD0(void*, void*, void*);   // 0x000000014346CFD0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x000000014346D4A0
void* sub_000000014346D4A0(void* pArg1, void* pArg2, unsigned char* pArg3, char* pArg4, unsigned char* pArg5, int* pArg6)
{
    Object_14346D4A0* pLocal1 = nullptr;
    char cLocal2 = 0;
    void* pLocal3 = sub_00000001434536F0();
    *pArg4 = 1;
    while (*pArg4 && !cLocal2)
    {
        pLocal1 = (Object_14346D4A0*)sub_000000014346CFD0(pArg2, pArg1, pArg6);
        if (sub_0000000143468F30(*pArg6))
            return nullptr;
        sub_000000014533D970(pArg2, (void*)1);
        sub_000000014533D970(pLocal3, (void*)1);
        *pArg5 = !strncmp((const char*)pArg2, (const char*)pLocal3, strlen((const char*)pArg2)) ? true : false;
        cLocal2 = pLocal1->n70 == 0 ? true : false;
        if (!cLocal2)
        {
            --pLocal1->n6C;
            pLocal1 = nullptr;
            *pArg6 = -128;
        }
        else
            strcpy((char*)pArg2, (const char*)pLocal1->p00);
        *pArg3 = !strcmp((const char*)pArg2, "root") ? true : false;
        *pArg4 = sub_000000014346C990(pArg2);
    }
    return pLocal1;
}
