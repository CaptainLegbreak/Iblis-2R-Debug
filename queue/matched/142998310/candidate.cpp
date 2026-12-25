// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct ImGuiContext
{
    char _unk0x00[0x3078];
    unsigned char n3078;                    // 0x3078
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
void sub_00000001429964D0(float);   // 0x00000001429964D0
void sub_00000001429966E0(unsigned char);   // 0x00000001429966E0
void sub_0000000142996720();   // 0x0000000142996720
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142998070(int);   // 0x0000000142998070
void sub_00000001429980D0(int, char*);   // 0x00000001429980D0
void sub_00000001429981A0(int);   // 0x00000001429981A0

// 0x0000000142998310
void sub_0000000142998310()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    sub_0000000142997410((void*)"LogButtons");
    void* pLocal2;
    bool bLocal3 = sub_000000014294EC40((void*)"Log To TTY", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f));
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal4;
    bool bLocal5 = sub_000000014294EC40((void*)"Log To File", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f));
    sub_0000000142996790(0.0f, -1.0f);
    Object_1403D4670 tLocal6;
    bool bLocal7 = sub_000000014294EC40((void*)"Log To Clipboard", sub_00000001403D4670(&tLocal6, 0.0f, 0.0f));
    sub_0000000142996790(0.0f, -1.0f);
    sub_00000001429966E0(0);
    sub_00000001429964D0(8e+01f);
    sub_0000000142952790((void*)"Default Depth", &pLocal1->n3078, 0, 9, nullptr);
    sub_0000000142996720();
    sub_00000001429975D0();
    if (bLocal3)
        sub_0000000142998070(-1);
    if (bLocal5)
        sub_00000001429980D0(-1, nullptr);
    if (bLocal7)
        sub_00000001429981A0(-1);
}
