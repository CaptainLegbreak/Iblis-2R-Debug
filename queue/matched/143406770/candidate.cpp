// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143406770;
struct Object_143406770_1;
struct Object_143406770
{
    unsigned short n00;                 // 0x00
};
struct Object_143406770_1
{
    unsigned short n00;                 // 0x00
};


// 0x0000000143406770
bool sub_0000000143406770(void* pArg1, Object_143406770* pArg2, Object_143406770_1* pArg3, void* pArg4)
{
    if ((pArg2->n00 & 0xFFFFFC00) == 0xDC00 && pArg1 != pArg2 && (*(unsigned short*)((char*)pArg2 + -2) & 0xFFFFFC00) == 0xD800)
    {
        return false;
    }
    if ((*(unsigned short*)((char*)pArg3 + -2) & 0xFFFFFC00) == 0xD800 && pArg2 != pArg4 && (pArg3->n00 & 0xFFFFFC00) == 0xDC00)
    {
        return false;
    }
    return true;
}
