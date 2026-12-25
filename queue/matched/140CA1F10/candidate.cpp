// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C05330;
struct Object_140CA1F10;
struct Object_140E7F300;
struct UNIT;
struct Object_140CA1F10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    void** p28;                             // 0x28
};
struct Object_140E7F300
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
    void** pMonsterData;                    // 0x10
};

void sub_00000001409FF310(void*);   // 0x00000001409FF310
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void sub_0000000140BE14F0(void*, void*, int);   // 0x0000000140BE14F0
void sub_0000000140C05330(UNIT*, Object_140C05330*, int, void*);   // 0x0000000140C05330
void sub_0000000140C9EC50(UNIT*, int);   // 0x0000000140C9EC50
void* sub_0000000140CA18C0(void*);   // 0x0000000140CA18C0
int sub_0000000140D8F5E0(void*, void*, int, void*, int, int);   // 0x0000000140D8F5E0
void sub_0000000140DDB700(void*, UNIT*, int);   // 0x0000000140DDB700
void sub_0000000140E03160(void*, void*, void*, int, void*);   // 0x0000000140E03160
void sub_0000000140E7F300(Object_140E7F300*, UNIT*, int);   // 0x0000000140E7F300
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CA1F10
void sub_0000000140CA1F10(void* pArg1, Object_140E7F300* pArg2, UNIT* pArg3, int nArg4, Object_140CA1F10* pArg5)
{
    void* pLocal1;
    void* pLocal2;
    switch (pArg5->n00)
    {
    case 0:
        sub_0000000140BE14F0(pArg2, pArg3, nArg4);
        if (pArg5->n1C != 17)
            sub_0000000140E7F300(pArg2, pArg3, 0);
        break;
    case 1:
        pArg3->dwAnimMode = pArg5->n1C;
        pLocal2 = pArg5->p28 ? *pArg5->p28 : nullptr;
        sub_0000000140E03160(pArg2, pArg5->p10, pArg3, nArg4, pLocal2);
        break;
    case 2:
        pArg3->pMonsterData = (void**)sub_0000000140CA18C0(sub_0000000141A00380());
        pLocal1 = sub_0000000140A82780(pArg2->n106, pArg5->n04);
        *pArg3->pMonsterData = pLocal1;
        pArg3->dwAnimMode = pArg5->n1C;
        sub_00000001409FF310(pArg3);
        sub_0000000140D8F5E0(pArg2, pArg3, nArg4, pArg5->p10, pArg5->n08, pArg5->n0C);
        break;
    case 4:
        pArg3->dwAnimMode = pArg5->n1C;
        sub_00000001409FF310(pArg3);
        sub_0000000140C05330(pArg3, (Object_140C05330*)pArg2, nArg4, pArg5->p10);
        break;
    case 3:
        pArg3->dwAnimMode = pArg5->n1C;
        sub_0000000140DDB700(pArg2, pArg3, nArg4);
        break;
    case 5:
        sub_00000001409FF310(pArg3);
        sub_0000000140C9EC50(pArg3, nArg4);
    }
}
