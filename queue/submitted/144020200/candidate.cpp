// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Element_1409E38C0;
struct Object_144020200;
struct Object_144020200_1;
struct Vector_1409E73B0;
struct Object_144020200_1
{
    char _unk0x00[0x28];
};
struct Object_144020200
{
    char _unk0x00[0x1A8];
    void* p1A8;                             // 0x1A8
    Object_144020200_1 at1B0[1];            // 0x1B0
};
struct Vector_1409E73B0
{
    Element_1409E38C0& EmplaceBack();   // 0x00000001435019F0
    void* _unk0x00[3];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_00000001416B4AB0(void*, void*);   // 0x00000001416B4AB0

// 0x0000000144020200
void sub_0000000144020200(Object_144020200* pArg1, int nArg2)
{
    if (pArg1->p1A8)
    {
        Vector_1409E73B0 tLocal1;
        Array_14107D940(&tLocal1);
        for (int nLocal2 = 0; nLocal2 <= nArg2 && nLocal2 < 3; ++nLocal2)
        {
            void* pLocal3 = &(&tLocal1)->EmplaceBack();
            sub_00000001403C2910(pLocal3, &pArg1->at1B0[nLocal2]);
        }
        void* pLocal4 = pArg1->p1A8;
        sub_00000001416B4AB0(pLocal4, &tLocal1);
        sub_0000000140335530(&tLocal1);
    }
}
