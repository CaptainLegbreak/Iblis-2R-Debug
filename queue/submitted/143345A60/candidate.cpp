// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143345A60;
struct Object_143345A60_1;
struct Object_143345A60_2;
struct Object_143345A60
{
    long long _unk0x00[2];
};
struct Object_143345A60_2
{
    long long _unk0x00[2];
};
struct Object_143345A60_1
{
    char _unk0x00[0xC18];
    Object_143345A60_2 aC18[64];
    void* p1018;                        // 0x1018
};

bool sub_00000001433410A0(void*);   // 0x00000001433410A0

// 0x0000000143345A60
void sub_0000000143345A60(Object_143345A60_1* pArg1, unsigned int slot, void* view)
{
    *(Object_143345A60*)(&pArg1->aC18[slot]) = *(Object_143345A60*)view;
    pArg1->p1018 = (void*)((long long)pArg1->p1018 & ~((long long)((void*)1) << slot) | (unsigned long long)(unsigned int)sub_00000001433410A0(view) << slot);
}
