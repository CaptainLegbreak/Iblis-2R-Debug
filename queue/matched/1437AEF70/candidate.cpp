// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE820;
struct Object_1437AE820
{
    char _unk0x00[0x620];
    unsigned char n620;                     // 0x620
    char _unk0x621[0x2F];
    unsigned char n650;                     // 0x650
    unsigned char n651;                     // 0x651
};

void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void* sub_00000001419F6840(void*);   // 0x00000001419F6840
void sub_00000001419F7AB0(void*, void*);   // 0x00000001419F7AB0
int sub_00000001437AE5B0(void*, void*);   // 0x00000001437AE5B0
void sub_00000001437AE820(Object_1437AE820*);   // 0x00000001437AE820
void* sub_00000001437AF870(void*, void*);   // 0x00000001437AF870
bool sub_00000001437AF8A0(void*);   // 0x00000001437AF8A0
int sub_00000001437C57A0(int);   // 0x00000001437C57A0

// 0x00000001437AEF70
int sub_00000001437AEF70(Object_1437AE820** pArg1, void* pArg2, void* pArg3)
{
    Object_1437AE820* pLocal1 = *pArg1;
    if (!pLocal1)
    {
        int nLocal2 = sub_00000001437C57A0(2);
        int nLocal3 = nLocal2;
        sub_00000001403D4E20(pArg2);
        return nLocal3;
    }
    if (sub_00000001437AF8A0(&pLocal1->n620))
    {
        int nLocal4 = sub_00000001437C57A0(2);
        int nLocal5 = nLocal4;
        sub_00000001403D4E20(pArg2);
        return nLocal5;
    }
    sub_00000001419F7AB0(&pLocal1->n620, sub_00000001419F6840(pArg2));
    pLocal1->n651 = 1;
    int nLocal6 = sub_00000001437AE5B0(pLocal1, pArg3);
    pLocal1->n651 = 0;
    sub_00000001437AF870(&pLocal1->n620, nullptr);
    if (pLocal1->n650)
        sub_00000001437AE820(pLocal1);
    int nLocal7 = nLocal6;
    sub_00000001403D4E20(pArg2);
    return nLocal7;
}
