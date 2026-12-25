// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator;
struct Object_14359DAB0;
struct Object_14359F650;
struct Object_14359F650_1;
struct Object_14359F650_2;
struct Object_14359F650_3;
struct Object_14359F650
{
    void* p00;                          // 0x00
};
struct Object_14359F650_1
{
    void* p00;                          // 0x00
};
struct Object_14359F650_2
{
    void* p00;                          // 0x00
};
struct Object_14359F650_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
void* sub_000000014359DAB0(Object_14359DAB0*, void*, void*, void*, void*);   // 0x000000014359DAB0

// 0x000000014359F650
void* sub_000000014359F650(void* pArg1, void* pArg2, int nArg3, Object_14359F650* pArg4, Object_14359F650_1* pArg5, Object_14359F650_2* pArg6, Object_14359F650_3* pArg7)
{
    void* pLocal1 = sub_0000000143532A10((Allocator*)pArg1, 88, 8, (char const*)pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)88, pLocal1);
    return sub_000000014359DAB0((Object_14359DAB0*)pLocal2, pArg4->p00, pArg5->p00, pArg6->p00, pArg7->p00);
}
