// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143402910;
struct Object_143402910
{
    int n00;                            // 0x00
};

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
bool sub_0000000143401670(int);   // 0x0000000143401670

// 0x0000000143402910
void* sub_0000000143402910(void* pArg1, void* pArg2, void* pArg3, Object_143402910* pArg4)
{
    if ((char)sub_0000000143401670(pArg4->n00))
    {
        if (pArg3 != pArg2)
        {
            sub_00000001433D8D80(pArg3, pArg2);
        }
        else
        {
            pArg4->n00 = 1;
        }
    }
    return pArg3;
}
