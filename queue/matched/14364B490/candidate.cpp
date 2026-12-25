// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364B490;
struct Object_14364B490
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* sub_00000001437768E0(void*, void*);   // 0x00000001437768E0
extern "C" unsigned long long strlen(const char*);

// 0x000000014364B490
bool sub_000000014364B490(Object_14364B490* pArg1)
{
    if (strlen((const char*)pArg1) < 20)
    {
        return false;
    }
    void* pLocal1 = sub_00000001437768E0(pArg1, (void*)"0123456789aAbBcCdDeEfF");
    if (pLocal1 != (void*)16)
    {
        return false;
    }
    return sub_00000001403624E0(&pArg1->n10, (void*)".lru");
}
