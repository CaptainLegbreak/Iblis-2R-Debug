// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345C6E0;
struct Object_14345C6E0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_00000001433FE260(long long*, void*);   // 0x00000001433FE260
void* sub_000000014345BFD0(void*, unsigned char, void*);   // 0x000000014345BFD0
// iblis: differs this caller does not show the class behind the pointer
char sub_000000014345CAF0(int);   // 0x000000014345CAF0

// 0x000000014345C6E0
void* sub_000000014345C6E0(Object_14345C6E0* pArg1, int* pArg2)
{
    if (sub_000000014345CAF0(*pArg2) && pArg1->n38 > 0)
    {
        Object_14345C6E0* pLocal1 = pArg1;
        char cLocal2 = *(char*)sub_00000001433FE260((long long*)pLocal1, (void*)(long long)(pArg1->n38 - 1));
        if (cLocal2 != 92 && cLocal2 != 47)
            sub_000000014345BFD0(pArg1, 92, pArg2);
    }
    return pArg1;
}
