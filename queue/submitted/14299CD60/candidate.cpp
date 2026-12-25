// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C79C0;
struct Object_14299CD60;
struct Object_14299CD60
{
    char _unk0x00[0x154C];
    unsigned short n154C;               // 0x154C
    char _unk0x154E[0x2];
    unsigned char n1550;                // 0x1550
};

void sub_00000001429C79C0(Object_1429C79C0*, void*);   // 0x00000001429C79C0

// 0x000000014299CD60
void sub_000000014299CD60(Object_14299CD60* pArg1, unsigned short nArg2)
{
    if (!nArg2 && !pArg1->n154C)
    {
        return;
    }
    if ((nArg2 & 0xFC00) == 0xD800)
    {
        if (pArg1->n154C)
        {
            void* pLocal1 = &pArg1->n1550;
            sub_00000001429C79C0((Object_1429C79C0*)pLocal1, (void*)&(const unsigned short&)(unsigned short)(0xFFFD));
        }
        pArg1->n154C = nArg2;
        return;
    }
    unsigned short nLocal3 = nArg2;
    if (pArg1->n154C)
    {
        if ((nArg2 & 0xFC00) != 0xDC00)
        {
            void* pLocal4 = &pArg1->n1550;
            sub_00000001429C79C0((Object_1429C79C0*)pLocal4, (void*)&(const unsigned short&)(unsigned short)(0xFFFD));
        }
        else
        {
            if (true)
            {
                nLocal3 = 0xFFFD;
            }
            else
            {
                nLocal3 = (unsigned short)((pArg1->n154C - 0xD800 << 10) + nArg2 + 0x2400);
            }
        }
        pArg1->n154C = 0;
    }
    void* pLocal6 = &pArg1->n1550;
    sub_00000001429C79C0((Object_1429C79C0*)pLocal6, &nLocal3);
}
