// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14318F200;
struct Object_14318F200
{
    char _unk0x00[0x18];
};

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_000000014318F740(void*);   // 0x000000014318F740

// 0x000000014318F200
void* sub_000000014318F200(void* pArg1, void* pArg2)
{
    Object_14318F200* pLocal1 = (Object_14318F200*)sub_00000001414C4270((void*)24, sub_00000001414CD030(), pArg1);
    Object_14318F200* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(Object_14318F200*)sub_000000014318F740(pArg2);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
