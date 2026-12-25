// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14064A120;
struct Object_14064A120
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_0000000140644EE0(char*, char*, bool*, bool(*)(int));   // 0x0000000140644EE0
int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60

// 0x000000014064A120
void sub_000000014064A120(Object_14064A120* pArg1)
{
    void* pLocal1 = sub_0000000140396240(&pArg1->n00);
    void* pLocal2 = sub_0000000140397710(&pArg1->n00);
    void* pLocal3 = sub_0000000140396240(&pArg1->n00);
    sub_0000000140644EE0((char*)pLocal3, (char*)pLocal2, (bool*)pLocal1, (bool(*)(int))sub_0000000143AD0F60);
}
