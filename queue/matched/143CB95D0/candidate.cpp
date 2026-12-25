// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143CBA230(void*, void*, unsigned char);   // 0x0000000143CBA230
bool sub_0000000143CBFFB0(void*, void*);   // 0x0000000143CBFFB0
void* sub_0000000143CC0690(void*);   // 0x0000000143CC0690
void* sub_0000000143CC0740(void*);   // 0x0000000143CC0740
void sub_0000000143CC1BC0(void*, int, void*);   // 0x0000000143CC1BC0
void* sub_0000000143CC3FF0(void*, void*);   // 0x0000000143CC3FF0
void* sub_0000000143CC4A40(void*, void*);   // 0x0000000143CC4A40
void* sub_0000000143CC66C0(void*);   // 0x0000000143CC66C0

// 0x0000000143CB95D0
void sub_0000000143CB95D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143CC66C0(pArg2);
    void* pLocal2;
    sub_0000000143CC3FF0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000143CC4A40(pLocal1, &pLocal3);
    for (; sub_0000000143CBFFB0(&pLocal2, &pLocal3); sub_0000000143CC0740(&pLocal2))
    {
        void* pLocal4 = sub_0000000143CC0690(&pLocal2);
        sub_0000000143CBA230(pArg1, pLocal4, 0);
    }
    sub_0000000143CC1BC0(pArg3, 0, pArg2);
}
