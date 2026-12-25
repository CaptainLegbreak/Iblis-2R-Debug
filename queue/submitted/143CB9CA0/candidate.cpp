// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1404778F0;
struct Object_143CB9CA0;
struct Object_143CB9CA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
void* sub_0000000143CBACA0();   // 0x0000000143CBACA0
void* sub_0000000143CC0220(void*, void*);   // 0x0000000143CC0220
void* sub_0000000143CC0380(void*, void*);   // 0x0000000143CC0380
void* sub_0000000143CC4480(void*, void*);   // 0x0000000143CC4480
void* sub_0000000143CC45B0(void*, void*);   // 0x0000000143CC45B0
void* sub_0000000143CC46E0(void*, void*);   // 0x0000000143CC46E0

// 0x0000000143CB9CA0
bool sub_0000000143CB9CA0(Object_143CB9CA0* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n20;
    if (sub_0000000143CC4480(pLocal2, pArg2) > nullptr)
    {
        Object_1404778F0* pLocal3 = (Object_1404778F0*)(&pArg1->n20);
        void* pLocal4 = sub_00000001404778F0(pLocal3, pArg2);
        if (!sub_00000001403975D0(pLocal4))
        {
            unsigned char nLocal5;
            void* pLocal6 = sub_0000000140335370(&nLocal5);
            void* pLocal7 = sub_0000000143CBACA0();
            Buffer tLocal8;
            sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal6);
            void* pLocal9 = &pArg1->n40;
            void* pLocal10;
            void* pLocal11;
            void* pLocal12;
            void* pLocal13;
            void* pLocal14;
            if (sub_0000000143CC46E0(pLocal9, pArg2) > nullptr && (pLocal13 = (pLocal14 = &pArg1->n40, sub_0000000143CC0380(pLocal14, pArg2)), sub_0000000143CC45B0(pLocal13, &tLocal8)) > nullptr && (pLocal10 = (pLocal11 = (pLocal12 = &pArg1->n40, sub_0000000143CC0380(pLocal12, pArg2)), sub_0000000143CC0220(pLocal11, &tLocal8)), sub_0000000143CC4480(pLocal10, pLocal4)) > nullptr)
            {
                void* pLocal15 = &pArg1->n40;
                void* pLocal16 = sub_0000000143CC0380(pLocal15, pArg2);
                Object_1404778F0* pLocal17 = (Object_1404778F0*)sub_0000000143CC0220(pLocal16, &tLocal8);
                Erase(pArg3, sub_00000001404778F0(pLocal17, pLocal4));
                bLocal1 = true;
            }
            FreeBuffer(tLocal8);
        }
    }
    return bLocal1;
}
