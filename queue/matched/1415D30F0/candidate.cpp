// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415A7360_Node;

void* sub_00000001415A72B0(void*, int);   // 0x00000001415A72B0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001415A7360(sub_00000001415A7360_Node*);   // 0x00000001415A7360
void sub_00000001415D38A0(void*, void*);   // 0x00000001415D38A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415D30F0
void sub_00000001415D30F0(void* pArg1, sub_00000001415A7360_Node* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < sub_00000001415A7360(pArg2); ++nLocal1)
    {
        void* pLocal2 = sub_00000001415A72B0(pArg2, nLocal1);
        if (pLocal2)
            sub_00000001415D38A0(pArg1, pLocal2);
    }
}
