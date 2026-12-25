// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435B0090;
struct Object_1435B0090_1;
struct Object_1435B0090
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B0090_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001435AFFB0(void*, void*, unsigned char);   // 0x00000001435AFFB0
bool sub_00000001435B1150(void*);   // 0x00000001435B1150
bool sub_00000001435B1190(void*);   // 0x00000001435B1190
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001435B0090
void sub_00000001435B0090(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if ((void*)((char*)pArg3 - (char*)pArg2) < (void*)8)
    {
        unsigned long long nLocal1 = (unsigned long long)pArg2;
        for (; (void*)nLocal1 < pArg3; ++nLocal1)
        {
            sub_00000001435AFFB0(pArg1, (void*)nLocal1, nArg4);
        }
        return;
    }
    unsigned long long nLocal2 = (unsigned long long)pArg2 / 8;
    unsigned long long nLocal3 = (unsigned long long)pArg3 / 8;
    if (nArg4)
    {
        ((Object_1435B0090*)((char*)pArg1 + nLocal2))->n00 |= sub_00000001435B1190((void*)(8 - (unsigned long long)pArg2 % 8));
        memset((char*)pArg1 + nLocal2 + 1, 255, nLocal3 - nLocal2 - 1);
        void* pLocal4 = (void*)((unsigned long long)pArg3 % 8);
        if (pLocal4)
        {
            ((Object_1435B0090_1*)((char*)pArg1 + nLocal3))->n00 |= sub_00000001435B1150(pLocal4);
        }
        return;
    }
    ((Object_1435B0090*)((char*)pArg1 + nLocal2))->n00 &= sub_00000001435B1150((void*)((unsigned long long)pArg2 % 8));
    memset((char*)pArg1 + nLocal2 + 1, 0, nLocal3 - nLocal2 - 1);
    void* pLocal5 = (void*)((unsigned long long)pArg3 % 8);
    if (pLocal5)
    {
        ((Object_1435B0090_1*)((char*)pArg1 + nLocal3))->n00 &= sub_00000001435B1190((void*)(8 - (long long)pLocal5));
    }
}
