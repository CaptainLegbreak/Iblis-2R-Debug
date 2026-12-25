// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A45E0;
struct Object_1409A45E0
{
    char _unk0x00[0x1C];
};

bool sub_00000001409A3E50(void*, void*, void*);   // 0x00000001409A3E50
void sub_00000001409A4050(void*, void*);   // 0x00000001409A4050
void* sub_00000001409A41B0(void*, void*);   // 0x00000001409A41B0

// 0x00000001409A45E0
void* sub_00000001409A45E0(Object_1409A45E0* pArg1, Object_1409A45E0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_1409A45E0* pLocal1 = pArg1;
        sub_00000001409A4050(&pLocal1, (void*)((long long)sub_00000001409A41B0(pArg1, pArg2) / 2));
        if (!sub_00000001409A3E50(&nArg4, pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
