// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140895FD0;
struct Object_140895FD0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};

void sub_00000001415E7380(void*);   // 0x00000001415E7380

// 0x0000000140895FD0
void sub_0000000140895FD0(Object_140895FD0* pArg1)
{
    if (pArg1->p170)
    {
        sub_00000001415E7380(pArg1->p170);
        pArg1->p170 = 0;
    }
}
