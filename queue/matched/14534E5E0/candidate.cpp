// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534E5E0;
struct Object_14534E5E0
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};

extern "C" unsigned long long strlen(const char*);
bool sub_000000014534E3F0(void*, int);   // 0x000000014534E3F0

// 0x000000014534E5E0
bool sub_000000014534E5E0(Object_14534E5E0* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        nArg2 = (int)strlen((const char*)pArg1);
    }
    if (nArg2 >= 5 && nArg2 <= 8 && (char)sub_000000014534E3F0(pArg1, nArg2))
    {
        return true;
    }
    if (nArg2 == 4 && pArg1->n00 >= 48 && pArg1->n00 <= 57 && (char)sub_000000014534E3F0(&pArg1->n01, 3))
    {
        return true;
    }
    return false;
}
