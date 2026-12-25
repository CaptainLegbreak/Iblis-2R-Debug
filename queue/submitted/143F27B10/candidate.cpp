// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F27B10;
struct Object_143F27B10_1;
struct Object_143F280E0;
struct Widget;
struct Object_143F27B10_1
{
    char _unk0x00[0x90];
};
struct Object_143F27B10
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void sub_0000000143F267B0(Widget*, void*);   // 0x0000000143F267B0
int sub_0000000143F27E20(void*, void*);   // 0x0000000143F27E20
int sub_0000000143F27EA0(void*, void*);   // 0x0000000143F27EA0
void sub_0000000143F27F20(void*, int);   // 0x0000000143F27F20
void sub_0000000143F28070(void*);   // 0x0000000143F28070
void sub_0000000143F280E0(Object_143F280E0*, int);   // 0x0000000143F280E0
void sub_0000000143F28230(void*, int);   // 0x0000000143F28230
void sub_0000000143F28360(void*, int);   // 0x0000000143F28360
void sub_0000000143F28490(void*);   // 0x0000000143F28490
void* sub_0000000143F28C60(void*);   // 0x0000000143F28C60
void* sub_0000000143F28C90(void*);   // 0x0000000143F28C90

// 0x0000000143F27B10
void sub_0000000143F27B10(Object_143F280E0* pArg1, Object_143F27B10* pArg2)
{
    Object_143F27B10* pLocal1 = pArg2;
    Object_143F27B10_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"LootFilterItemPanelMessage", (void*)26)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x9508F78554904701ULL:
            sub_0000000143F27F20(pArg1, sub_0000000143F27E20(pArg1, sub_0000000140F86460(pArg2)));
            break;
        case 0xC6C03955DEA94179ULL:
            sub_0000000143F28070(pArg1);
            break;
        case 0x52EA2A822A2B1367ULL:
            sub_0000000143F280E0(pArg1, sub_0000000143F27EA0(pArg1, sub_0000000140F86460(pArg2)));
            break;
        case 0x9E5A3F84904BC2E8ULL:
            sub_0000000143F28230(pArg1, *(int*)sub_0000000143F28C90(pArg2));
            break;
        case 0xC46BA7F6DE199566ULL:
            sub_0000000143F28360(pArg1, *(int*)sub_0000000143F28C60(pArg2));
            break;
        case 0x79A0D6A843AEE2BEULL:
            sub_0000000143F28490(pArg1);
            break;
        default:
            sub_0000000143F267B0((Widget*)pArg1, pArg2);
        }
        return;
    }
    sub_0000000143F267B0((Widget*)pArg1, pArg2);
}
