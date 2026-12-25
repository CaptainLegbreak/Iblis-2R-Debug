// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143418700;
struct Object_143418700
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short* p30;                    // 0x30
};

int sub_0000000143417F50(void*);   // 0x0000000143417F50
int sub_00000001434180D0(void*);   // 0x00000001434180D0
// iblis: differs this caller does not show the class behind the pointer
char sub_0000000143418F60(void*, void*, unsigned char);   // 0x0000000143418F60

// 0x0000000143418700
bool sub_0000000143418700(Object_143418700* pArg1, int nArg2)
{
    int nLocal1;
    if (nArg2 > 0)
    {
        do
        {
            if (pArg1->n28 >= pArg1->n2C && !sub_0000000143418F60(pArg1, pArg1->p10, 1))
                return false;
            nLocal1 = pArg1->p30[pArg1->n28];
            if ((nLocal1 & 0xFFFFF800) == 0xD800)
            {
                nLocal1 = sub_0000000143417F50(pArg1);
                if (nLocal1 == -1)
                    return false;
            }
            else
                ++pArg1->n28;
            --nArg2;
        } while (nArg2 > 0);
    }
    else if (nArg2 < 0)
    {
        do
        {
            if (pArg1->n28 <= 0 && !sub_0000000143418F60(pArg1, pArg1->p20, 0))
                return false;
            nLocal1 = pArg1->p30[pArg1->n28 - 1];
            if ((nLocal1 & 0xFFFFF800) == 0xD800)
            {
                nLocal1 = sub_00000001434180D0(pArg1);
                if (nLocal1 == -1)
                    return false;
            }
            else
                --pArg1->n28;
            ++nArg2;
        } while (nArg2 < 0);
    }
    return true;
}
