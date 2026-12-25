// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F38800;
struct Object_143F3E630;
struct Object_143F3E0A0;
struct Object_143F3E0A0_1;
struct Object_143F3E0A0
{
    long long _unk0x00[18];
};
struct Object_143F3E0A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143F38800(void*, Object_143F38800*);   // 0x0000000143F38800
void sub_0000000143F38C30(void*);   // 0x0000000143F38C30
void sub_0000000143F3E2A0(void*);   // 0x0000000143F3E2A0
void sub_0000000143F3E630(Object_143F3E630*);   // 0x0000000143F3E630

// 0x0000000143F3E0A0
void sub_0000000143F3E0A0(void* pArg1, Object_143F3E0A0_1* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_143F3E0A0 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 7170591948902418202:
        {
            sub_0000000143F3E2A0(pArg1);
            sub_0000000143F38C30(pArg1);
            nLocal1 = 1;
            break;
        }
        case 7413144188498722374:
        {
            sub_0000000143F3E630((Object_143F3E630*)pArg1);
            nLocal1 = 1;
        }
        }
    }
    if (!nLocal1)
    {
        sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
    }
}
