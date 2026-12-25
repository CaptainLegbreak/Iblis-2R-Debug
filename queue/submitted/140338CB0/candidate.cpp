// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140339F70;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140339F70(Object_140339F70*);   // 0x0000000140339F70
void* sub_000000014033EB00(void*);   // 0x000000014033EB00

// 0x0000000140338CB0
void* sub_0000000140338CB0()
{
    void* pLocal2 = sub_000000014033EB00((void*)4136);
    void* pLocal1;
    if (pLocal2)
    {
        void* pLocal3 = sub_0000000140335550((void*)4136, pLocal2);
        pLocal1 = sub_0000000140339F70((Object_140339F70*)pLocal3);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
