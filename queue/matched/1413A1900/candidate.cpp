// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413A1900;
struct Object_1413A1900_1;
struct Object_1413A1900_2;
struct Object_1413A1900_2
{
    void* _unk0x00[3];
};
struct Object_1413A1900_1
{
    void* _unk0x00[2];
};
struct Object_1413A1900
{
    unsigned char* p00;                     // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014113DB50(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void* sub_0000000141144B50(void*, void*, void*);   // 0x0000000141144B50
bool sub_0000000141146C30(void*, void*);   // 0x0000000141146C30

// 0x00000001413A1900
void sub_00000001413A1900(Object_1413A1900* pArg1, void* pArg2, void** pArg3)
{
    if (pArg2 && pArg2 != *pArg3)
    {
        if (*pArg1->p00)
        {
            void* pLocal1 = pArg1->p08;
            sub_0000000141144B50(pLocal1, pArg1->p10, pArg2);
            return;
        }
        void* pLocal2 = pArg1->p08;
        Object_1413A1900_1 tLocal3;
        sub_000000014113DB50(pLocal2, &tLocal3, pArg2, 1, 0);
        if (sub_000000014067AF70(&tLocal3))
        {
            void* pLocal4 = pArg1->p08;
            Object_1413A1900_2 tLocal5;
            Object_1413A1900_2* pLocal6 = &tLocal5;
            void* pLocal7 = sub_0000000140675AB0(pLocal6, &tLocal3);
            sub_0000000141146C30(pLocal4, pLocal7);
        }
        sub_0000000140679190(&tLocal3);
    }
}
