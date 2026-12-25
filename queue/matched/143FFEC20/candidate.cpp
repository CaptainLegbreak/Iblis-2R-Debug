// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFEC20;
struct Object_143FFF120;
struct Object_143FFEC20
{
    char _unk0x00[0x90];
};
struct Object_143FFF120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000143C65690();   // 0x0000000143C65690
void sub_0000000143FFF060(void*, void*);   // 0x0000000143FFF060
void sub_0000000143FFF120(void*, Object_143FFF120*);   // 0x0000000143FFF120

// 0x0000000143FFEC20
void sub_0000000143FFEC20(void* pArg1, Object_143FFF120* pArg2)
{
    Object_143FFEC20 tLocal1;
    void* pLocal2;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 0xE65C7668783C470BULL:
        pLocal2 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal1, (void*)"Cancel", (void*)6)))
        {
            sub_0000000143C65690();
            sub_000000014158F900();
        }
        else
            sub_00000001415F1B70(pArg1, pArg2);
        break;
    case 0x4AE067C6248B6042ULL:
        sub_0000000143FFF060(pArg1, pArg2);
        break;
    case 0xDE12ED29786F15BULL:
        sub_0000000143FFF120(pArg1, pArg2);
        break;
    default:
        sub_00000001415F1B70(pArg1, pArg2);
    }
}
