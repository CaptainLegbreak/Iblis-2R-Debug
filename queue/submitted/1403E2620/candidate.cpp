// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E2620;
struct Object_1403E2620
{
    void* p00;                          // 0x00
};

void* sub_00000001403DDAB0(void*, void*);   // 0x00000001403DDAB0
void* sub_00000001403DE800(void*, void*);   // 0x00000001403DE800
void* sub_00000001403E6070(unsigned long long, unsigned char*);   // 0x00000001403E6070

// 0x00000001403E2620
bool sub_00000001403E2620(Object_1403E2620* pArg1, unsigned long long nArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001403DE800(pLocal1, (void*)20);
    void* pLocal3 = sub_00000001403E6070(nArg2, (unsigned char*)pLocal2);
    void* pLocal4 = pArg1->p00;
    sub_00000001403DDAB0(pLocal4, (void*)(20 - (long long)((char*)pLocal3 - (char*)pLocal2)));
    return true;
}
