// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000142E707A0_Record;
struct Object_1431916F0;
struct Object_1431916F0_1;
struct Object_1431916F0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431916F0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC07B0(void*, void*);   // 0x0000000142EC07B0

// 0x00000001431916F0
void sub_00000001431916F0(Object_1431916F0* pArg1)
{
    if (pArg1->p10)
    {
        void* pLocal1 = &((Object_1431916F0_1*)sub_0000000142B782F0())->n348;
        void* pLocal2 = pArg1->p10;
        sub_0000000142EC07B0(pLocal1, pLocal2);
    }
}
