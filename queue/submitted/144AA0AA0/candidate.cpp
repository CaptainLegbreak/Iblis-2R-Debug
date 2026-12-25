// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA0AA0;
struct Object_144AA0AA0
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000143D4BE40(void*);   // 0x0000000143D4BE40
bool sub_0000000143D4C760(void*);   // 0x0000000143D4C760

// 0x0000000144AA0AA0
bool sub_0000000144AA0AA0(void* pArg1, Object_144AA0AA0* pArg2)
{
    if (!pArg1 || !sub_0000000143D4C760(pArg1))
    {
        return false;
    }
    pArg2->n00 = (unsigned char)sub_0000000143D4BE40(pArg1);
    return true;
}
