// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_143DE29A0;
struct Object_143DE29A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

extern void* g_0000000149C7F1B0[];   // 0x0000000149C7F1B0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142953FA0(void*, int, void*, void*, void*, void*, int);   // 0x0000000142953FA0
void sub_0000000143CB7840(void*);   // 0x0000000143CB7840
bool sub_0000000143CDCF00(void*);   // 0x0000000143CDCF00
void sub_0000000143DE3970(void*, void*);   // 0x0000000143DE3970
void* sub_0000000143DE6DD0(void*);   // 0x0000000143DE6DD0

// 0x0000000143DE29A0
bool sub_0000000143DE29A0(Object_143DE29A0* pArg1)
{
    sub_0000000142953FA0((void*)"Leaderboard Season:", 7, &pArg1->n00, nullptr, nullptr, nullptr, 0);
    if (sub_0000000142950570((void*)"Leaderboard Target Class:", sub_0000000143CDCF00(&pArg1->n0C) ? g_0000000149C7F1B0[*(int*)sub_0000000143DE6DD0(&pArg1->n0C)] : (void*)"All", 0))
    {
        void* pLocal1;
        if (sub_000000014294EC40((void*)"All", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
            sub_0000000143CB7840(&pArg1->n0C);
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < 8; ++nLocal2)
        {
            Object_1403D4670 tLocal3;
            void* pLocal4;
            void* pLocal5;
            if ((pLocal5 = sub_00000001403D4670(&tLocal3, 0.0f, 0.0f), (pLocal4 = g_0000000149C7F1B0[nLocal2], sub_000000014294EC40(pLocal4, pLocal5))))
            {
                int nLocal6 = (int)nLocal2;
                sub_0000000143DE3970(&pArg1->n0C, &nLocal6);
            }
        }
        sub_0000000142951060();
    }
    sub_0000000142953FA0((void*)"Leaderboard Is GameType: ", 1, &pArg1->n08, nullptr, nullptr, nullptr, 0);
    return sub_000000014294F280((void*)"Leaderboard Is Hardcore: ", (bool*)(&pArg1->n09));
}
