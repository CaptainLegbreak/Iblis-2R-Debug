// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14347C170;
struct Object_14347C170_1;
struct Interface_14347C530
{
    virtual void* vf0(int);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
bool sub_000000014347B640(int);   // 0x000000014347B640
void* sub_000000014347C170(Object_14347C170*, Object_14347C170_1*, int*);   // 0x000000014347C170

// 0x000000014347C530
void* sub_000000014347C530(void* pArg1)
{
    int nLocal2 = 0;
    void* pLocal3 = operator new(184);
    void* pLocal1 = pLocal3 ? sub_000000014347C170((Object_14347C170*)pLocal3, (Object_14347C170_1*)pArg1, &nLocal2) : 0;
    if ((char)sub_000000014347B640(nLocal2))
    {
        void* pLocal4 = pLocal1;
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = ((Interface_14347C530*)pLocal4)->vf0(1);
        }
        else
        {
            pLocal5 = 0;
        }
        pLocal1 = 0;
    }
    return pLocal1;
}
