// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F38800;
struct Object_143F3BAD0;
struct Object_143F3BAD0_1;
struct Object_143F3BAD0
{
    long long _unk0x00[18];
};
struct Object_143F3BAD0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143F38800(void*, Object_143F38800*);   // 0x0000000143F38800
void sub_0000000143F3BCB0(void*);   // 0x0000000143F3BCB0
void sub_0000000143F3BDD0(void*);   // 0x0000000143F3BDD0

// 0x0000000143F3BAD0
void sub_0000000143F3BAD0(void* pArg1, Object_143F3BAD0_1* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143F3BAD0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 163338120958851425:
            sub_0000000143F3BCB0(pArg1);
            break;
        case -6720687153583564586:
            sub_0000000143F3BDD0(pArg1);
        }
        return;
    }
    sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
}
