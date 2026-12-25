// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BDB40;
struct Object_1419C14B0;
struct Object_1419BBA90;
struct Object_1419BBA90
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x4];
    unsigned int n84;                   // 0x84
    char n88;                           // 0x88
    char _unk0x89[0x3];
    int n8C;                            // 0x8C
    int n90;                            // 0x90
};

bool sub_00000001419BDB40(Object_1419BDB40*, char);   // 0x00000001419BDB40
bool sub_00000001419BDC00(void*, unsigned char);   // 0x00000001419BDC00
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void sub_00000001419BF2B0(void*, int);   // 0x00000001419BF2B0
bool sub_00000001419BF300(void*);   // 0x00000001419BF300
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001419C14B0(Object_1419C14B0*);   // 0x00000001419C14B0
bool sub_00000001419C1580(void*);   // 0x00000001419C1580
bool sub_00000001419C4AB0(void*, char, unsigned short);   // 0x00000001419C4AB0
bool sub_00000001419C4BF0();   // 0x00000001419C4BF0

// 0x00000001419BBA90
bool sub_00000001419BBA90(Object_1419BBA90* pArg1)
{
    if (pArg1->n8C == -1)
    {
        sub_00000001419BEAA0(pArg1, 2);
    }
    if ((pArg1->n90 & 0x10000 && sub_00000001419BDB40((Object_1419BDB40*)pArg1, pArg1->n88)) || (pArg1->n90 & 0x8000 && sub_00000001419BDC00(pArg1, (unsigned char)pArg1->n88)))
    {
        sub_00000001419C14B0((Object_1419C14B0*)pArg1);
    }
    else
    {
        if (pArg1->n88 == 99 && pArg1->n90 & 0x40000)
        {
            sub_00000001419C14B0((Object_1419C14B0*)pArg1);
            void* pLocal1 = pArg1->p78;
            if (!sub_00000001419C4AB0(pLocal1, pArg1->n88, 259))
            {
                sub_00000001419BEAA0(pArg1, 2);
            }
            pArg1->n84 = (char)(unsigned char)(pArg1->n88 % 32);
            sub_00000001419C14B0((Object_1419C14B0*)pArg1);
        }
        else
        {
            if (pArg1->n88 == 120 && pArg1->n90 & 0x1000)
            {
                sub_00000001419C14B0((Object_1419C14B0*)pArg1);
                sub_00000001419BF2B0(pArg1, 2);
            }
            else
            {
                if (pArg1->n88 == 117 && pArg1->n90 & 0x800)
                {
                    sub_00000001419C14B0((Object_1419C14B0*)pArg1);
                    sub_00000001419BF2B0(pArg1, 4);
                }
                else
                {
                    if (pArg1->n90 & 0x2000 && sub_00000001419C1580(pArg1))
                    {
                        if (!pArg1->n84)
                        {
                            sub_00000001419BEAA0(pArg1, 2);
                        }
                    }
                    else
                    {
                        return sub_00000001419BF300(pArg1);
                    }
                }
            }
        }
    }
    if ((unsigned int)sub_00000001419C4BF0() < pArg1->n84)
    {
        sub_00000001419BEAA0(pArg1, 2);
    }
    pArg1->n84 = (char)(*(unsigned char*)((char*)pArg1 + 132));
    return true;
}
