// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void sub_000000014054BA60(void*);   // 0x000000014054BA60
int sub_0000000143C5EEB0(void*, void*);   // 0x0000000143C5EEB0

// 0x0000000143C5C4B0
void* sub_0000000143C5C4B0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    void* pLocal2 = sub_000000014033DF70(&tLocal1);
    unsigned char nLocal3 = 1;
    void* pLocal4 = (void*)strlen((const char*)pLocal2);
    while (pLocal4 > nullptr)
    {
        if ((unsigned int)sub_0000000143C5EEB0(&pLocal2, &pLocal4) > 127)
        {
            nLocal3 = 0;
            break;
        }
    }
    if (nLocal3)
        sub_000000014054BA60(sub_000000014033DF70(&tLocal1));
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
