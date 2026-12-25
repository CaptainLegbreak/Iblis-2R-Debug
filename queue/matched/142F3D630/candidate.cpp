// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142F3D630;
struct Object_142F3D630_1;
struct Object_142F3D630_2;
struct Object_142F3D630_3;
struct Object_142F3D630_4;
struct Object_142F3D630_4
{
    void* _unk0x00[2];
};
struct Object_142F3D630_3
{
    void* _unk0x00[2];
};
struct Object_142F3D630_2
{
    void* _unk0x00[2];
};
struct Object_142F3D630_1
{
    void* _unk0x00[2];
};
struct Object_142F3D630
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_00000001411109F0(void*);   // 0x00000001411109F0
void* sub_0000000141123E90(void*, void*);   // 0x0000000141123E90
void* sub_0000000142C405C0(void*);   // 0x0000000142C405C0
void* sub_0000000142C406C0(void*);   // 0x0000000142C406C0
void sub_0000000142F38250(void*, void*);   // 0x0000000142F38250
void* sub_0000000142F39220(void*, void*, void*, int);   // 0x0000000142F39220
void* sub_0000000142F3A870(void*);   // 0x0000000142F3A870
void* sub_0000000142F3E650(void*, void*, void*);   // 0x0000000142F3E650
bool sub_0000000142F44F00(void*);   // 0x0000000142F44F00

// 0x0000000142F3D630
void sub_0000000142F3D630(Object_142F3D630* pArg1, void* pArg2)
{
    if (sub_0000000142F44F00(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142F3A870(&pArg1->n00);
        Object_142F3D630_1 tLocal2;
        sub_0000000141123E90(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142F3A870(&pArg1->n00);
        Object_142F3D630_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142F3D630_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            int nLocal9;
            int nLocal10;
            if (0 != 1 && !(pLocal8 = *(void**)sub_0000000142C406C0(&pArg1->n08), (nLocal10 = nLocal6, sub_000000014068A150(pLocal8, nLocal10))) && !(pLocal7 = *(void**)sub_0000000142C405C0(&pArg1->n08), (nLocal9 = nLocal6, sub_000000014068A150(pLocal7, nLocal9))))
            {
                void* pLocal11;
                void* pLocal12 = sub_0000000142F39220(pArg1, &pLocal11, &tLocal2, nLocal6);
                int nLocal13;
                void* pLocal14 = sub_00000001406DD590(&nLocal13, &nLocal6);
                Object_142F3D630_4 tLocal15;
                sub_0000000142F38250(&pArg2, sub_0000000142F3E650(&tLocal15, pLocal14, pLocal12));
            }
            sub_00000001411109F0(&tLocal2);
        }
    }
}
