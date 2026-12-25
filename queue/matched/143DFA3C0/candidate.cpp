// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DFA3C0;
struct Object_143DFA3C0
{
    int n00;                            // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DEBEA0(void*);   // 0x0000000143DEBEA0
void sub_0000000143DF9C50(void*, void*);   // 0x0000000143DF9C50
void* sub_0000000143DFA700(void*, int);   // 0x0000000143DFA700

// 0x0000000143DFA3C0
void* sub_0000000143DFA3C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(56);
    void* pLocal3;
    if (pLocal1)
    {
        int nLocal2 = ((Object_143DFA3C0*)sub_0000000143DEBEA0(pArg2))->n00;
        pLocal3 = sub_0000000143DFA700(pLocal1, nLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000143DF9C50(pArg1, pLocal3);
    return pArg1;
}
