// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDF4B0;
struct Object_142FDF4B0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

void* sub_0000000142FDF100(void*, void*, void*);   // 0x0000000142FDF100
void sub_0000000142FDF2B0(void*, void*);   // 0x0000000142FDF2B0
void sub_0000000142FDF300(void*, void*);   // 0x0000000142FDF300

// 0x0000000142FDF4B0
bool sub_0000000142FDF4B0(Object_142FDF4B0* pArg1, long long nArg2, void* pArg3)
{
    bool bLocal1 = true;
    if ((unsigned long long)nArg2 > (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        void* pLocal2 = sub_0000000142FDF100(pArg1, (void*)nArg2, pArg3);
        if (pLocal2)
        {
            sub_0000000142FDF300(pArg1, pLocal2);
            sub_0000000142FDF2B0(pArg1, pLocal2);
        }
        else
            bLocal1 = false;
    }
    return bLocal1;
}
