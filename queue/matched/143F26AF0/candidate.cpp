// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F26A40;
struct Object_143F26AF0;
struct Object_143F26AF0_1;
struct Object_143F26AF0_2;
struct Object_143F26AF0_3;
struct Object_143F26AF0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F26AF0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143F26AF0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143F26AF0_3
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void* sub_0000000143EEB580(void*);   // 0x0000000143EEB580
void sub_0000000143F269F0(void*, unsigned short);   // 0x0000000143F269F0
void sub_0000000143F26A40(Object_143F26A40*, unsigned short, unsigned char);   // 0x0000000143F26A40
void sub_0000000143F26AA0(void*);   // 0x0000000143F26AA0
void* sub_0000000143F27050(void*);   // 0x0000000143F27050

// 0x0000000143F26AF0
bool sub_0000000143F26AF0(Object_143F26AF0_3* pArg1, Object_143F26AF0* pArg2)
{
    unsigned char nLocal1 = 1;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 9099412338608476477:
        sub_0000000143F269F0(pArg1, ((Object_143F26AF0_1*)sub_0000000143EEB580(pArg2))->n00);
        break;
    case -7354946873583695885:
    {
        Object_143F26AF0_2* pLocal2 = (Object_143F26AF0_2*)sub_0000000143F27050(pArg2);
        sub_0000000143F26A40((Object_143F26A40*)pArg1, pLocal2->n00, pLocal2->n02);
        break;
    }
    case 7449768368259142236:
        sub_0000000143F26AA0(pArg1);
        break;
    case 223904635160278315:
    {
        if (pArg1->p178)
        {
            void* pLocal3 = pArg1->p178;
            int nLocal4 = ((Object_143F26AF0_1*)sub_0000000143EEB580(pArg2))->n00;
            sub_00000001416872D0(pLocal3, nLocal4, 0, 2);
        }
        break;
    }
    default:
    {
        nLocal1 = 0;
    }
    }
    return *(bool*)&nLocal1;
}
