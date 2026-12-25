// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_145183D90;
struct Object_1452268A0;
struct Object_1452268A0_1;
struct Range_1413146C0;
struct Stream_1413147B0;
struct Object_1452268A0_1
{
    char _unk0x00[0x20];
};
struct Object_1452268A0
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143CC2F30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void* Map_1413144C0(void*);   // 0x00000001404764E0
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void* sub_00000001404778F0(void*, void*);   // 0x00000001404778F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void sub_0000000145184020(Stream_1413147B0*, Range_1413146C0*);   // 0x0000000145184020
void sub_0000000145184080(void*);   // 0x0000000145184080
void* sub_0000000145195360(void*);   // 0x0000000145195360
bool sub_0000000145225EC0(void*, void*);   // 0x0000000145225EC0
void* sub_00000001452264B0(void*);   // 0x00000001452264B0
void* sub_0000000145226570(void*);   // 0x0000000145226570
void* sub_000000014522C3D0(void*, void*);   // 0x000000014522C3D0
void* sub_000000014522C860(void*);   // 0x000000014522C860
void* sub_000000014522CCA0(void*, void*);   // 0x000000014522CCA0
void* sub_000000014522EB90(void*);   // 0x000000014522EB90
void* sub_000000014522EBB0(void*);   // 0x000000014522EBB0
void* sub_00000001452306F0(void*);   // 0x00000001452306F0

// 0x00000001452268A0
void sub_00000001452268A0(Object_1452268A0* pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30(pArg2))
    {
        if (pArg2->n00 == 11)
        {
            Stream_1413147B0* pLocal1 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
            int nLocal2 = pArg2->n04;
            void* pLocal3 = sub_000000014522C860(pArg3);
            sub_0000000145183F50(pLocal1, pLocal3, nLocal2);
        }
        else if (pArg2->n00 == 6 && pArg2->n04 == 8)
        {
            Stream_1413147B0* pLocal4 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
            Buffer tLocal5;
            unsigned char nLocal6;
            sub_00000001403353E0(&tLocal5, (void const*)"Rate Limited", (unsigned long long)sub_0000000140335370(&nLocal6));
            sub_0000000145183F50(pLocal4, &tLocal5, 429);
            FreeBuffer(tLocal5);
        }
        else
        {
            Stream_1413147B0* pLocal7 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
            Buffer tLocal8;
            unsigned char nLocal9;
            sub_00000001403353E0(&tLocal8, (void const*)"Internal Server Error", (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_0000000145183F50(pLocal7, &tLocal8, 500);
            FreeBuffer(tLocal8);
        }
        return;
    }
    Object_1452268A0_1 tLocal10;
    Map_1413144C0(&tLocal10);
    void* pLocal11 = sub_000000014522EB90(pArg3);
    void* pLocal12;
    sub_000000014522C3D0(pLocal11, &pLocal12);
    void* pLocal13;
    sub_000000014522CCA0(pLocal11, &pLocal13);
    for (; sub_0000000145225EC0(&pLocal12, &pLocal13); sub_0000000145226570(&pLocal12))
    {
        void* pLocal14 = sub_00000001452264B0(&pLocal12);
        void* pLocal15 = sub_00000001452306F0(pLocal14);
        Erase(sub_00000001404778F0(&tLocal10, sub_000000014522EBB0(pLocal14)), pLocal15);
    }
    Object_145183D90* pLocal16 = (Object_145183D90*)sub_0000000145195360(&pArg1->n00);
    SendHeaders(pLocal16, 200, &tLocal10);
    Stream_1413147B0* pLocal17 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
    Range_1413146C0* pLocal18 = (Range_1413146C0*)sub_000000014522C860(pArg3);
    sub_0000000145184020(pLocal17, pLocal18);
    sub_0000000145184080(sub_0000000145195360(&pArg1->n00));
    sub_0000000140477370(&tLocal10);
}
