// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct Object_1408F9CA0;
struct Object_1408F9CA0
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680

// 0x00000001408F9CA0
void sub_00000001408F9CA0(void* pArg1)
{
    if (sub_0000000140363840(pArg1) > (void*)0)
    {
        Object_1408F9CA0 tLocal1;
        sub_0000000140385960((Object_140385960*)(&tLocal1));
        tLocal1.n00 = 10;
        sub_0000000143C63680(&tLocal1, pArg1);
        sub_0000000140356AD0(&tLocal1);
    }
}
