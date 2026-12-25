// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143501540;
struct Object_143501540
{
    char n00;                           // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470

// 0x0000000143501540
void sub_0000000143501540(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        if (((Object_143501540*)((char*)pArg2 + nLocal1))->n00 == 92)
        {
            ((Object_143501540*)((char*)pArg2 + nLocal1))->n00 = 47;
        }
        else
        {
            ((Object_143501540*)((char*)pArg2 + nLocal1))->n00 = (char)sub_00000001404CC470(((Object_143501540*)((char*)pArg2 + nLocal1))->n00);
        }
    }
}
