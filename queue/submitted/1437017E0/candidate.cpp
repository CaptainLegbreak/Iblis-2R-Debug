// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001437014E0(void*);   // 0x00000001437014E0
void* sub_0000000143701560(void*);   // 0x0000000143701560
void* sub_0000000143702EF0(void*, int);   // 0x0000000143702EF0

// 0x00000001437017E0
void sub_00000001437017E0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143701560(&pLocal1);
    common_fsopen(pArg1, sub_00000001437014E0(&pLocal1), pArg2);
    unsigned char* pLocal2 = (unsigned char*)sub_0000000143702EF0(pArg1, 10);
    if (pLocal2)
        pLocal2[0] = 0;
}
