// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451F0980;
struct Object_1451F0980
{
    void* _unk0x00[4];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
bool sub_00000001451F0AF0(void*, void*);   // 0x00000001451F0AF0

// 0x00000001451F0980
void sub_00000001451F0980(void* pArg1)
{
    Object_1451F0980 tLocal1;
    sub_0000000140385710(&tLocal1);
    while (sub_00000001451F0AF0(pArg1, &tLocal1))
    {
    }
    sub_00000001403871B0(&tLocal1);
}
