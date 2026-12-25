// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001406A3D20(void*);   // 0x00000001406A3D20
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143FD7130(void*);   // 0x0000000143FD7130
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FD70C0
void sub_0000000143FD70C0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
    if (pLocal1 && sub_00000001406A3D20(pLocal1) != nArg2)
    {
        sub_00000001415EB2B0(pLocal1, nArg2, 0);
        sub_0000000143FD7130(pArg1);
    }
}
