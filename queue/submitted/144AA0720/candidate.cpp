// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA0720;
struct Object_144AA0720
{
    void* p00;                          // 0x00
};

bool sub_0000000143D4C8F0(void*);   // 0x0000000143D4C8F0
void* sub_0000000143D4E210(void*);   // 0x0000000143D4E210

// 0x0000000144AA0720
bool sub_0000000144AA0720(void* pArg1, Object_144AA0720* pArg2)
{
    if (!pArg1 || !sub_0000000143D4C8F0(pArg1))
    {
        return false;
    }
    pArg2->p00 = sub_0000000143D4E210(pArg1);
    return true;
}
