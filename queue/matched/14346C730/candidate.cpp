// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346C730;
struct Object_14346C730
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
};

void* sub_000000014346A3E0(void*, void*, void*, void*);   // 0x000000014346A3E0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80

// 0x000000014346C730
void* sub_000000014346C730(void* pArg1)
{
    if (!pArg1)
        return nullptr;
    if (!((Object_14346C730*)pArg1)->p10)
    {
        int nLocal1 = 0;
        int nLocal2 = 0;
        void* pLocal3 = sub_000000014346A3E0(pArg1, (void*)"Version", &nLocal2, &nLocal1);
        int nLocal4 = nLocal2 > 0 ? nLocal2 : 1;
        ((Object_14346C730*)pArg1)->p10 = (unsigned char*)sub_000000014533DA20((void*)(long long)(nLocal4 + 1));
        if (!((Object_14346C730*)pArg1)->p10)
            return nullptr;
        if (nLocal2 > 0)
        {
            sub_000000014533DD80((unsigned short*)pLocal3, ((Object_14346C730*)pArg1)->p10, nLocal2);
            ((Object_14346C730*)pArg1)->p10[nLocal4] = 0;
        }
        else
            strcpy((char*)((Object_14346C730*)pArg1)->p10, "0");
    }
    return ((Object_14346C730*)pArg1)->p10;
}
