// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143405540;
struct Object_143405540_1;
struct Object_143405540
{
    char _unk0x00[1];
};
struct Object_143405540_1
{
    unsigned short n00;                 // 0x00
};

void* sub_00000001434054A0(short*, unsigned short, int);   // 0x00000001434054A0

// 0x0000000143405540
void* sub_0000000143405540(void* pArg1, unsigned int nArg2, int nArg3)
{
    if (nArg2 <= 0xFFFF)
    {
        return sub_00000001434054A0((short*)pArg1, *(unsigned short*)&nArg2, nArg3);
    }
    else
    {
        if (nArg3 < 2)
        {
            return 0;
        }
        else
        {
            if (nArg2 <= 0x10FFFF)
            {
                Object_143405540_1* pLocal1 = (Object_143405540_1*)((char*)pArg1 + -2 + (long long)nArg3 * 2);
                unsigned short nLocal2 = (unsigned short)(((int)nArg2 >> 10) + 0xD7C0);
                unsigned short nLocal3 = (unsigned short)(nArg2 & 1023 | 0xDC00);
                do
                {
                    if (pLocal1->n00 == nLocal3 && *(unsigned short*)((char*)pLocal1 + -2) == nLocal2)
                    {
                        return (char*)pLocal1 - 2;
                    }
                    pLocal1 = (Object_143405540_1*)((char*)pLocal1 - 2);
                } while (pArg1 != pLocal1);
                return 0;
            }
            else
            {
                return 0;
            }
        }
    }
}
