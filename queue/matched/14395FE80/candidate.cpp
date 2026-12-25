// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0
void* sub_0000000143840EE0(void*);   // 0x0000000143840EE0
bool sub_0000000143840F10(void*);   // 0x0000000143840F10
bool sub_0000000143841380(void*);   // 0x0000000143841380
bool sub_0000000143928010(void*);   // 0x0000000143928010
bool sub_000000014395D570(void*);   // 0x000000014395D570

// 0x000000014395FE80
void sub_000000014395FE80(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001431EFEF0(pArg2, 0x1312F76);
    int nLocal1 = 2;
    if (sub_0000000143840F10(pArg3) && sub_0000000143928010(sub_0000000143840EE0(pArg3)))
        nLocal1 |= 0x800;
    else if (sub_0000000143841380(pArg3))
        nLocal1 |= 512;
    if (sub_000000014395D570(pArg3))
        nLocal1 |= 0x400;
    sub_00000001431EFEF0(pArg2, nLocal1);
}
