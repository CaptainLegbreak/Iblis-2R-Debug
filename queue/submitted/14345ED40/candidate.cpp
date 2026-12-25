// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14345EA80_1;
struct Object_14345ED40;
struct Object_14345ED40_1;
struct Object_14345ED40_2;
struct Object_14345ED40
{
    int n00;                            // 0x00
};
struct Object_14345ED40_1
{
    int n00;                            // 0x00
};
struct Object_14345ED40_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Interface_14345ED40
{
    virtual void* vf0(void*, void*, void*);
};

char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345E640(void*, int, void*);   // 0x000000014345E640
bool sub_000000014345E9C0(void*);   // 0x000000014345E9C0
void* sub_000000014345EA80(Object_14345EA80_1*, char(*)(void*,void*,void*,void*), void*, void*, void*, int*, int*);   // 0x000000014345EA80
bool sub_0000000143460C20(int);   // 0x0000000143460C20

// 0x000000014345ED40
void* sub_000000014345ED40(char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, Object_14345ED40* pArg11, Object_14345ED40_1* pArg12)
{
    char nLocal2 = 0;
    int nLocal3 = nArg1 ? 0 : -1;
    for (;;)
    {
        void* pLocal4 = sub_000000014345E640(pArg6, nLocal3, pArg11);
        if ((char)sub_0000000143460C20(pArg11->n00) && pLocal4)
        {
            int nLocal6;
            void* pLocal5 = ((Interface_14345ED40*)pLocal4)->vf0(pArg5, &nLocal6, pArg11);
            if (pLocal5)
            {
                Object_14345ED40_2* pLocal1 = (Object_14345ED40_2*)sub_000000014345EA80((Object_14345EA80_1*)pLocal5, (char(*)(void*,void*,void*,void*))pArg9, pArg10, pArg7, pArg8, (int*)pArg11, (int*)pArg12);
                if (sub_000000014345D2A0(pArg12->n00))
                {
                    return 0;
                }
                if (pLocal1)
                {
                    pLocal1->n30 = nLocal6;
                    return pLocal1;
                }
            }
        }
        if (!nArg1)
        {
            return 0;
        }
        else
        {
            if (pLocal4)
            {
                ++nLocal3;
            }
            else
            {
                if (!nLocal2 && (char)sub_000000014345E9C0(pArg11))
                {
                    nLocal2 = 1;
                }
                else
                {
                    return 0;
                }
            }
        }
    }
}
