// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillStrc
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

int sub_00000001405F4E80(void*, void*);   // 0x00000001405F4E80
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014053F750
int sub_000000014053F750(void* pArg1, D2SkillStrc* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    if (pArg2->n1C <= 0)
    {
        pArg2->n1C = sub_00000001405F4E80(pArg1, pArg2);
    }
    return pArg2->n1C > 0;
}
