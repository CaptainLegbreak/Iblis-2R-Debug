// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_143403660;
struct Object_143403660
{
    int n00;                            // 0x00
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
bool sub_0000000143401670(int);   // 0x0000000143401670

// 0x0000000143403660
void sub_0000000143403660(void* pArg1, Object_143403660* pArg2)
{
    if ((char)sub_0000000143401670(pArg2->n00) && (char)sub_0000000140C614D0((Object_140C614D0*)pArg1))
    {
        pArg2->n00 = 1;
    }
}
