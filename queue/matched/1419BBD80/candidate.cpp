// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BBFB0;
struct Object_1419BD7F0;
struct Object_1419BDB40;
struct Object_1419BBD80;
struct Object_1419BBD80
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    char n88;                           // 0x88
    char _unk0x89[0x3];
    int n8C;                            // 0x8C
    int n90;                            // 0x90
};

int sub_00000001419BBFB0(Object_1419BBFB0*, unsigned char);   // 0x00000001419BBFB0
void sub_00000001419BD7F0(Object_1419BD7F0*, int);   // 0x00000001419BD7F0
bool sub_00000001419BDB40(Object_1419BDB40*, char);   // 0x00000001419BDB40
bool sub_00000001419BDC00(void*, unsigned char);   // 0x00000001419BDC00
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001419BBD80
int sub_00000001419BBD80(Object_1419BBD80* pArg1)
{
    if (pArg1->n8C == 92)
    {
        sub_00000001419C14B0(pArg1);
        if (pArg1->n90 & 0x200000)
        {
            return sub_00000001419BBFB0((Object_1419BBFB0*)pArg1, 0);
        }
        else
        {
            if ((pArg1->n90 & 0x10000 && sub_00000001419BDB40((Object_1419BDB40*)pArg1, pArg1->n88)) || (pArg1->n90 & 0x8000 && sub_00000001419BDC00(pArg1, (unsigned char)pArg1->n88)))
            {
                sub_00000001419C14B0(pArg1);
                return 1;
            }
        }
        pArg1->n84 = 92;
        return 1;
    }
    else
    {
        if (pArg1->n8C == 91)
        {
            sub_00000001419C14B0(pArg1);
            if (pArg1->n8C == 58 || pArg1->n8C == 61 || pArg1->n8C == 46)
            {
                int nLocal1 = pArg1->n8C;
                sub_00000001419C14B0(pArg1);
                sub_00000001419BD7F0((Object_1419BD7F0*)pArg1, nLocal1);
                return 2;
            }
            else
            {
                pArg1->n84 = 91;
                return 1;
            }
        }
        else
        {
            if (pArg1->n8C == 93 || pArg1->n8C == -1)
            {
                return 0;
            }
            else
            {
                pArg1->n84 = pArg1->n88;
                sub_00000001419C14B0(pArg1);
                return 1;
            }
        }
    }
}
