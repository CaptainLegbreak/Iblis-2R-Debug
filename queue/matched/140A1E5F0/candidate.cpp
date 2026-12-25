// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Item_1410733B0;
struct Object_140A1E5F0;
struct Object_140A1E5F0_1;
struct Object_140A1E5F0_2;
struct Vector_1410733B0;
struct Object_140A1E5F0_2
{
    char _unk0x00[0x30];
};
struct Object_140A1E5F0_1
{
    Object_140A1E5F0* p00;                  // 0x00
    Object_140A1E5F0_2* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_140A1E5F0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Item_1410733B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140A1E5F0_2 t08;                 // 0x08
};
struct Vector_1410733B0
{
    Item_1410733B0* Add();   // 0x0000000140A16C60
};

void sub_0000000140A1F2F0(void*, void*, void*);   // 0x0000000140A1F2F0
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30
void* sub_0000000140A1FF70(void*, void*);   // 0x0000000140A1FF70

// 0x0000000140A1E5F0
void sub_0000000140A1E5F0(Object_140A1E5F0_1* pArg1, void* pArg2)
{
    Item_1410733B0* pLocal1 = ((Vector_1410733B0*)(&pArg1->p00->n88))->Add();
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"level_id");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"waypoint_level_id");
    pLocal1->t08 = *pArg1->p08;
    void* pLocal2 = sub_0000000140A1FF70(pArg2, (void*)"difficulties");
    if (pLocal2)
    {
        void* pLocal3 = pArg1->p10;
        sub_0000000140A1F2F0(pLocal3, pLocal2, &pLocal1->t08);
    }
}
