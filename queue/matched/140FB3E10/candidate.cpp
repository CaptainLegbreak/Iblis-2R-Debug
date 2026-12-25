// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_140FB3E10;
struct Object_140FB42C0_5;
struct Object_140FB45D0_5;
struct Object_140FB3E10
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14038FF10
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void sub_0000000140FB41C0(void*, void*);   // 0x0000000140FB41C0
void sub_0000000140FB4240(void*, void*);   // 0x0000000140FB4240
void sub_0000000140FB42C0(Object_140FB42C0_5*, void*);   // 0x0000000140FB42C0
void sub_0000000140FB45D0(Object_140FB45D0_5*, void*);   // 0x0000000140FB45D0
void sub_0000000140FB4870(Object_14038FF10*);   // 0x0000000140FB4870

// 0x0000000140FB3E10
void sub_0000000140FB3E10(Object_14038FF10* pArg1, Object_140FB3E10* pArg2)
{
    Buffer tLocal1;
    Buffer tLocal2;
    Buffer tLocal3;
    Buffer tLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    unsigned char nLocal13;
    unsigned char nLocal14;
    unsigned char nLocal15;
    unsigned char nLocal16;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x5D6970B8F3CFB821ULL:
        pLocal12 = sub_0000000140335370(&nLocal16);
        pLocal11 = sub_0000000140F86460(pArg2);
        sub_00000001403353E0(&tLocal4, (void const*)pLocal11, (unsigned long long)pLocal12);
        sub_0000000140FB41C0(pArg1, &tLocal4);
        FreeBuffer(tLocal4);
        sub_0000000140FB4870(pArg1);
        break;
    case 0x65FFE20903D68505ULL:
        pLocal10 = sub_0000000140335370(&nLocal15);
        pLocal9 = sub_0000000140F86460(pArg2);
        sub_00000001403353E0(&tLocal3, (void const*)pLocal9, (unsigned long long)pLocal10);
        sub_0000000140FB4240(pArg1, &tLocal3);
        FreeBuffer(tLocal3);
        sub_0000000140FB4870(pArg1);
        break;
    case 0xD6226155809849ADULL:
        pLocal8 = sub_0000000140335370(&nLocal14);
        pLocal7 = sub_0000000140F86460(pArg2);
        sub_00000001403353E0(&tLocal2, (void const*)pLocal7, (unsigned long long)pLocal8);
        sub_0000000140FB42C0((Object_140FB42C0_5*)pArg1, &tLocal2);
        FreeBuffer(tLocal2);
        sub_0000000140FB4870(pArg1);
        break;
    case 0x9C88F65A12768394ULL:
        pLocal6 = sub_0000000140335370(&nLocal13);
        pLocal5 = sub_0000000140F86460(pArg2);
        sub_00000001403353E0(&tLocal1, (void const*)pLocal5, (unsigned long long)pLocal6);
        sub_0000000140FB45D0((Object_140FB45D0_5*)pArg1, &tLocal1);
        FreeBuffer(tLocal1);
        sub_0000000140FB4870(pArg1);
        break;
    case 0xCC5CCC5564E676B1ULL:
        pArg1->n168 = 1;
    }
}
