// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431C01D0;
struct Object_1431C01D0_1;
struct Object_1431C01D0_1
{
    char _unk0x00[0x10];
};
struct Object_1431C01D0
{
    Object_1431C01D0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001431B9A50(void*, void*);   // 0x00000001431B9A50
void* sub_00000001431BFA70(void*, void*, void*);   // 0x00000001431BFA70
bool sub_00000001431BFFB0(void*, void*, void*);   // 0x00000001431BFFB0

// 0x00000001431C01D0
bool sub_00000001431C01D0(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (pArg2 == ((Object_1431C01D0*)pArg1)->p08)
        bLocal1 = true;
    else if (pArg2 < ((Object_1431C01D0*)pArg1)->p08)
    {
        sub_00000001431BFA70(pArg1, &((Object_1431C01D0*)pArg1)->p00[(long long)pArg2], &((Object_1431C01D0*)pArg1)->p00[(long long)((Object_1431C01D0*)pArg1)->p08]);
        bLocal1 = true;
    }
    else if (((Object_1431C01D0*)pArg1)->p08 < pArg2 && sub_00000001431BFFB0(pArg1, pArg2, (void*)10))
    {
        sub_00000001431B9A50(&((Object_1431C01D0*)pArg1)->p00[(long long)((Object_1431C01D0*)pArg1)->p08], &((Object_1431C01D0*)pArg1)->p00[(long long)pArg2]);
        ((Object_1431C01D0*)pArg1)->p08 = pArg2;
        bLocal1 = true;
    }
    return bLocal1;
}
