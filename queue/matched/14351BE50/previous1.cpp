// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351BE50;
struct Object_14351BE50
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};

extern "C" wchar_t* wcschr(const wchar_t*, wchar_t);

// 0x000000014351BE50
void* sub_000000014351BE50(void* pArg1)
{
    Object_14351BE50* pLocal1 = (Object_14351BE50*)pArg1;
    if ((pLocal1->n00 >= 65 && pLocal1->n00 <= 90) || (pLocal1->n00 >= 97 && pLocal1->n00 <= 122))
    {
        if (((unsigned short*)pLocal1)[1] != 58)
        {
            return pLocal1;
        }
        pLocal1 = (Object_14351BE50*)(&pLocal1->n04);
        if (pLocal1->n00 == 92 || pLocal1->n00 == 47)
        {
            pLocal1 = (Object_14351BE50*)(&pLocal1->n02);
        }
        return pLocal1;
    }
    if (pLocal1->n00 == 47)
    {
        pLocal1 = (Object_14351BE50*)(&pLocal1->n02);
        return pLocal1;
    }
    if (pLocal1->n00 == 92)
    {
        pLocal1 = (Object_14351BE50*)(&pLocal1->n02);
        if (pLocal1->n00 != 92)
        {
            return pLocal1;
        }
        pLocal1 = (Object_14351BE50*)wcschr((const wchar_t*)(&pLocal1->n02), 92);
        if (!pLocal1)
        {
            return pArg1;
        }
        pLocal1 = (Object_14351BE50*)wcschr((const wchar_t*)(&pLocal1->n02), 92);
        if (!pLocal1)
        {
            return pArg1;
        }
        pLocal1 = (Object_14351BE50*)(&pLocal1->n02);
        return pLocal1;
    }
    return pArg1;
}
