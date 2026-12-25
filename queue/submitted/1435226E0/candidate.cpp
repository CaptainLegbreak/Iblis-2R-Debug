// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;

int sub_0000000143522D50(void*);   // 0x0000000143522D50
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0

// 0x00000001435226E0
void sub_00000001435226E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143527040((Object_143527040*)pArg4, &nLocal1);
    void* pLocal3 = pArg1;
    void* pLocal4 = sub_0000000143527040((Object_143527040*)pArg4, &nLocal1);
    if (sub_0000000143523EC0(pArg2, pArg3) > 0)
    {
        sub_0000000143526A90(pLocal3, pArg2);
        sub_0000000143526A90(pLocal4, pArg3);
    }
    else
    {
        sub_0000000143526A90(pLocal3, pArg3);
        sub_0000000143526A90(pLocal4, pArg2);
    }
    while (!sub_0000000143522D50(pLocal4))
    {
        sub_00000001435240A0(pLocal3, pLocal2, pLocal3, pLocal4, pArg4);
        sub_0000000143526A90(pLocal3, pLocal4);
        sub_0000000143526A90(pLocal4, pLocal2);
    }
    sub_00000001435273B0(pArg4, nLocal1);
}
