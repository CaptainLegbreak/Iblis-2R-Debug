// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F38800;
struct Object_143F394A0;
struct Object_143F39890;
struct Object_143F394A0
{
    char _unk0x00[0x90];
};
struct Object_143F38800
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143F38800(void*, Object_143F38800*);   // 0x0000000143F38800
void sub_0000000143F39680(void*);   // 0x0000000143F39680
void sub_0000000143F39890(Object_143F39890*);   // 0x0000000143F39890

// 0x0000000143F394A0
void sub_0000000143F394A0(Object_143F39890* pArg1, Object_143F38800* pArg2)
{
    Object_143F38800* pLocal1 = pArg2;
    Object_143F394A0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xF9EA0C257FC66C81ULL:
            sub_0000000143F39680(pArg1);
            break;
        case 0xAC35B2F154A4BCB9ULL:
            sub_0000000143F39890(pArg1);
        }
        return;
    }
    sub_0000000143F38800(pArg1, pArg2);
}
