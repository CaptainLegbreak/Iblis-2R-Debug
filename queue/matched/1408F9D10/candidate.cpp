// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F9A30;

void* sub_00000001408F8820(void*, void*);   // 0x00000001408F8820
void* sub_00000001408F9750(void*);   // 0x00000001408F9750
void* sub_00000001408F9A30(Object_1408F9A30*);   // 0x00000001408F9A30

// 0x00000001408F9D10
void* sub_00000001408F9D10(Object_1408F9A30* pArg1)
{
    long long nLocal1 = 1;
    void* pLocal2 = sub_00000001408F9A30(pArg1);
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_00000001408F9750(pLocal2); ++nLocal3)
    {
        nLocal1 += (long long)sub_00000001408F9D10((Object_1408F9A30*)sub_00000001408F8820(pLocal2, (void*)(long long)nLocal3));
    }
    return (void*)nLocal1;
}
