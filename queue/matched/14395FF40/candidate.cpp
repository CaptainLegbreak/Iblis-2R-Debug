// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14395FF40;
struct Object_14395FF40
{
    char _unk0x00[0x20];
};

extern char g_000000014B0E6678[];   // 0x000000014B0E6678
bool sub_00000001419AAEC0(void*, void*);   // 0x00000001419AAEC0
void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0
void* sub_0000000143840EE0(void*);   // 0x0000000143840EE0
bool sub_0000000143840F10(void*);   // 0x0000000143840F10
bool sub_0000000143927F50(void*);   // 0x0000000143927F50
bool sub_000000014395D570(void*);   // 0x000000014395D570

// 0x000000014395FF40
void sub_000000014395FF40(void* pArg1, void* pArg2, Object_14395FF40* pArg3, int nArg4)
{
    sub_00000001431EFEF0(pArg2, 0x1312F76);
    int nLocal1 = 2;
    if (nArg4 == 1)
    {
        if (sub_00000001419AAEC0(sub_0000000143840EE0(&pArg3[0]), g_000000014B0E6678))
            nLocal1 |= 512;
    }
    else
        nLocal1 |= 0x1000;
    for (int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
    {
        if (sub_000000014395D570(&pArg3[nLocal2]))
            nLocal1 |= 0x400;
        if (sub_0000000143840F10(&pArg3[nLocal2]) && !sub_0000000143927F50(sub_0000000143840EE0(&pArg3[nLocal2])))
            nLocal1 |= 0x800;
    }
    sub_00000001431EFEF0(pArg2, nLocal1);
}
