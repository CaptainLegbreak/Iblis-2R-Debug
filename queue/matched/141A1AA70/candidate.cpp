// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1AA70;
struct Object_141A1AA70_1;
struct Object_141A1AA70
{
    void* p00;                          // 0x00
};
struct Object_141A1AA70_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000141A34480(long long, long long);   // 0x0000000141A34480
extern "C" unsigned long long strlen(const char*);
extern "C" char* strcpy(char*, const char*);

// 0x0000000141A1AA70
int sub_0000000141A1AA70(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == -1)
    {
        return -1;
    }
    Object_141A1AA70* pLocal1 = (Object_141A1AA70*)(&((char*)pArg3)[nArg2]);
    if (pLocal1->p00)
    {
        return -1;
    }
    void* pLocal2 = (void*)(*(long long*)((char*)pArg1 + (long long)nArg2));
    if (!pLocal2)
    {
        return 0;
    }
    Object_141A1AA70_1* pLocal3 = (Object_141A1AA70_1*)strlen((const char*)pLocal2);
    pLocal1->p00 = sub_0000000141A34480(1, (long long)(&pLocal3->n01));
    if (!pLocal1->p00)
    {
        return -1;
    }
    strcpy((char*)pLocal1->p00, (const char*)pLocal2);
    return 0;
}
