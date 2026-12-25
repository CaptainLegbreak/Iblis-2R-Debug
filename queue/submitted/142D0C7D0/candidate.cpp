// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D45CF0_1;
struct Object_142D0C7D0;
struct Object_142D0C7D0
{
    int n00;                            // 0x00
};

int sub_0000000142D273E0(void*, void*);   // 0x0000000142D273E0
void* sub_0000000142D29070(void*, void*, int);   // 0x0000000142D29070
void* sub_0000000142D34E40(void*, void*);   // 0x0000000142D34E40
void* sub_0000000142D45CD0(void*);   // 0x0000000142D45CD0
void* sub_0000000142D45CF0(Object_142D45CF0_1*);   // 0x0000000142D45CF0

// 0x0000000142D0C7D0
int sub_0000000142D0C7D0(void* pArg1, int nArg2)
{
    int nLocal2;
    int nLocal1 = ((Object_142D0C7D0*)sub_0000000142D34E40(&nLocal2, &nArg2))->n00;
    int nLocal3 = nLocal1;
    void* pLocal4 = sub_0000000142D45CF0((Object_142D45CF0_1*)pArg1);
    void* pLocal5 = sub_0000000142D45CD0(pArg1);
    void* pLocal6 = sub_0000000142D29070(pLocal5, pLocal4, nLocal3);
    if (pLocal6 != sub_0000000142D45CF0((Object_142D45CF0_1*)pArg1))
    {
        return sub_0000000142D273E0(sub_0000000142D45CD0(pArg1), pLocal6);
    }
    return 0;
}
