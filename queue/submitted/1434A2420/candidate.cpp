// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A2420;
struct Object_1434A2420_1;
struct Object_1434A2420
{
    int n00;                            // 0x00
};
struct Object_1434A2420_1
{
    int n00;                            // 0x00
};

extern "C" int strcmp(const char*, const char*);

// 0x00000001434A2420
int sub_00000001434A2420(void* pArg1, Object_1434A2420* pArg2, Object_1434A2420_1* pArg3)
{
    void* pLocal1 = pArg1;
    return strcmp((const char*)(&((char*)pLocal1)[pArg2->n00]), (const char*)(&((char*)pLocal1)[pArg3->n00]));
}
