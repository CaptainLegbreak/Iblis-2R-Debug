// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403BBE50;
struct sub_00000001403BB7C0_State;
struct Object_1403BBE50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
bool sub_00000001403C0120(void*, void*);   // 0x00000001403C0120
void* sub_00000001403C0500(void*);   // 0x00000001403C0500
void* sub_00000001403C0570(void*);   // 0x00000001403C0570
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_00000001403C29D0(void*, void*);   // 0x00000001403C29D0
void* sub_00000001403C2DE0(void*, void*);   // 0x00000001403C2DE0

// 0x00000001403BBE50
void sub_00000001403BBE50(void* pArg1)
{
    void* pLocal1 = &sub_00000001403C13A0()->n90;
    void* pLocal2;
    sub_00000001403C29D0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_00000001403C2DE0(pLocal1, &pLocal3);
    for (; sub_00000001403C0120(&pLocal2, &pLocal3); sub_00000001403C0570(&pLocal2))
    {
        Object_1403BBE50* pLocal4 = (Object_1403BBE50*)sub_00000001403C0500(&pLocal2);
        void* pLocal5 = &pLocal4->n50;
        void* pLocal6 = sub_0000000140397DD0(pLocal5, 10, nullptr);
        if (pLocal6 != (void*)-1)
        {
            void* pLocal7 = &pLocal4->n50;
            Buffer tLocal8;
            sub_000000014039A230(pLocal7, &tLocal8, nullptr, pLocal6);
            void* pLocal9 = sub_000000014033DC20(&tLocal8);
            void* pLocal10 = sub_000000014033DC20(&pLocal4->n00);
            sub_00000001403B8B90((void*)"%s:    %s", pLocal10, pLocal9);
            FreeBuffer(tLocal8);
        }
        else
        {
            void* pLocal11 = sub_000000014033DC20(&pLocal4->n50);
            void* pLocal12 = sub_000000014033DC20(&pLocal4->n00);
            sub_00000001403B8B90((void*)"%s:    %s", pLocal12, pLocal11);
        }
    }
}
