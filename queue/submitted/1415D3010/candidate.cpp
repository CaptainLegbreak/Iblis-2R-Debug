// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014069EDA0(void*);   // 0x000000014069EDA0
void sub_000000014099E940(void*, void*);   // 0x000000014099E940
void sub_00000001415D5FF0(void*, void*, unsigned int);   // 0x00000001415D5FF0
void sub_00000001415D6050(void*, void*, void*);   // 0x00000001415D6050
void* sub_00000001415D6190(void*, void*);   // 0x00000001415D6190
void* sub_00000001415D6EC0(void*);   // 0x00000001415D6EC0
void* sub_00000001415D7090(void*);   // 0x00000001415D7090

// 0x00000001415D3010
void sub_00000001415D3010(int nArg1, void* pArg2, void* pArg3)
{
    sub_000000014099E940(pArg3, sub_000000014069EDA0(pArg2));
    void* pLocal1 = sub_00000001415D7090(pArg3);
    void* pLocal2 = sub_00000001415D6EC0(pArg3);
    sub_00000001415D5FF0(pLocal2, pLocal1, 0);
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    switch (nArg1)
    {
    case 1:
        pLocal7 = *(void**)sub_00000001415D6190(&pLocal3, pArg2);
        pLocal6 = pLocal7;
        pLocal5 = sub_00000001415D7090(pArg3);
        pLocal4 = sub_00000001415D6EC0(pArg3);
        sub_00000001415D6050(pLocal4, pLocal5, pLocal6);
    }
}
