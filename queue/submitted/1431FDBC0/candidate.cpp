// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FDBC0;
struct Object_1431FDBC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

extern "C" int strcmp(const char*, const char*);

// 0x00000001431FDBC0
void* ft_service_list_lookup(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    Object_1431FDBC0* pLocal2 = (Object_1431FDBC0*)pArg1;
    if (pLocal2 && pArg2)
    {
        for (; pLocal2->p00; pLocal2 = (Object_1431FDBC0*)(&pLocal2->n10))
        {
            if (!strcmp((const char*)pLocal2->p00, (const char*)pArg2))
            {
                pLocal1 = pLocal2->p08;
                break;
            }
        }
    }
    return pLocal1;
}
