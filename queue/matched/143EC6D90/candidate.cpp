// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_143EC6D90;
struct Object_143EC6D90
{
    unsigned char n00;                      // 0x00
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

extern unsigned short g_0000000149D2BB0C;   // 0x0000000149D2BB0C
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_00000001419C59B0(int);   // 0x00000001419C59B0
// iblis: differs its result is read at the size this caller uses
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0

// 0x0000000143EC6D90
int sub_0000000143EC6D90(Object_143EC6D90* pArg1)
{
    if (pArg1->n00)
    {
        void* pLocal1;
        if (sub_0000000142991060((void*)"Game Launch Settings", &pArg1->n00, 0) && sub_000000014294EC40((void*)"Save", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
            sub_00000001419C59B0(0);
        if (sub_0000000142959C00((char const*)"Incident", 32))
        {
            sub_00000001429968F0(8.0f);
            sub_000000014294E2D0((void*)"Incident Count: %d", g_0000000149D2BB0C);
            void* pLocal2;
            if (sub_000000014294EC40((void*)"Trigger Incident", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
                ++g_0000000149D2BB0C;
            Object_1403D4670 tLocal3;
            if (sub_000000014294EC40((void*)"Incident Prep", sub_00000001403D4670(&tLocal3, 0.0f, 0.0f)))
                g_0000000149D2BB0C = 255;
            sub_00000001429969A0(8.0f);
        }
        return sub_0000000142994530();
    }
}
