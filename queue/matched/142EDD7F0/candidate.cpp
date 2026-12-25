// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EDD7F0;
struct Object_142EDD7F0;
struct Object_142EDD7F0;
struct Object_142EDD7F0;
struct Object_142EDD7F0;
struct Object_142EDD7F0;
struct Object_142EDD7F0
{
    void* _unk0x00[2];
};

unsigned char sub_0000000142EDA110(void*, void**, void**);   // 0x0000000142EDA110

// 0x0000000142EDD7F0
void* sub_0000000142EDD7F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142EDD7F0 tLocal1;
    tLocal1 = *(Object_142EDD7F0*)pArg4;
    if (sub_0000000142EDA110(&tLocal1, (void**)pArg1, (void**)pArg2))
    {
        Object_142EDD7F0 tLocal2;
        tLocal2 = *(Object_142EDD7F0*)pArg4;
        if (sub_0000000142EDA110(&tLocal2, (void**)pArg2, (void**)pArg3))
        {
            return pArg2;
        }
        else
        {
            Object_142EDD7F0 tLocal3;
            tLocal3 = *(Object_142EDD7F0*)pArg4;
            if (sub_0000000142EDA110(&tLocal3, (void**)pArg1, (void**)pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg1;
            }
        }
    }
    else
    {
        Object_142EDD7F0 tLocal4;
        tLocal4 = *(Object_142EDD7F0*)pArg4;
        if (sub_0000000142EDA110(&tLocal4, (void**)pArg1, (void**)pArg3))
        {
            return pArg1;
        }
        else
        {
            Object_142EDD7F0 tLocal5;
            tLocal5 = *(Object_142EDD7F0*)pArg4;
            if (sub_0000000142EDA110(&tLocal5, (void**)pArg2, (void**)pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg2;
            }
        }
    }
}
