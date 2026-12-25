// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C5E70;
struct Object_1448C5E70_1;
struct Object_1448C5E70_2;
struct Object_1448C5E70_3;
struct Object_1448C5E70_3
{
    char _unk0x00[0x28];
};
struct Object_1448C5E70_2
{
    void* _unk0x00[12];
};
struct Object_1448C5E70_1
{
    char _unk0x00[0x38];
};
struct Object_1448C5E70
{
    char _unk0x00[0x30];
};

void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C5FA40(int*, void*);   // 0x0000000143C5FA40
int sub_0000000143C60160(void*);   // 0x0000000143C60160
void* sub_0000000143D7C010(void*, void*);   // 0x0000000143D7C010
void sub_0000000143D7C6C0(void*, int);   // 0x0000000143D7C6C0
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448D4810(void*, void*);   // 0x00000001448D4810
void* sub_00000001448F7840(void*);   // 0x00000001448F7840
void* sub_00000001448FCC40(void*, void*, void*, void*);   // 0x00000001448FCC40
void sub_000000014490BC50(void*);   // 0x000000014490BC50
void sub_0000000144916E70(void*, int, void*);   // 0x0000000144916E70
void* sub_000000014493CF50(void*);   // 0x000000014493CF50
void* sub_000000014493E730(void*);   // 0x000000014493E730
void* sub_000000014493EBB0(void*);   // 0x000000014493EBB0
void sub_0000000144943BB0(void*, void*);   // 0x0000000144943BB0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void* sub_0000000144C0FC40(void*);   // 0x0000000144C0FC40
void sub_0000000144C0FC90(void*);   // 0x0000000144C0FC90
void* sub_0000000144C109D0(void*);   // 0x0000000144C109D0
void sub_0000000144C10A30(void*);   // 0x0000000144C10A30
void sub_0000000144D810E0(int, void*, void*, void*);   // 0x0000000144D810E0

// 0x00000001448C5E70
void sub_00000001448C5E70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1448C5E70 tLocal1;
    sub_0000000144C0FC40(&tLocal1);
    void* pLocal2 = sub_000000014493CF50(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x65B, (char const*)"CChannelHandler::_DoGetPublicChannelTypes: channel service not ready");
        Object_1448C5E70_1 tLocal3;
        sub_0000000144916E70(pArg5, 27, sub_0000000144C109D0(&tLocal3));
        sub_0000000144C10A30(&tLocal3);
        sub_0000000144C0FC90(&tLocal1);
        sub_00000001404B6510(pArg4);
        return;
    }
    void* pLocal4 = sub_000000014493EBB0(sub_000000014493E730(&tLocal1));
    int nLocal5;
    sub_0000000143D7C6C0(pLocal4, sub_0000000143C60160(sub_0000000143C5FA40(&nLocal5, (void*)"OSI")));
    sub_0000000143D7C010(pLocal4, pArg3);
    if (sub_00000001404B6780(pArg4))
        sub_0000000144943BB0(&tLocal1, *(void**)sub_00000001404B67A0(pArg4));
    Object_1448C5E70_2 tLocal6;
    Object_1448C5E70_2* pLocal7 = &tLocal6;
    Object_1448C5E70_3 tLocal8;
    sub_00000001448D4810(&tLocal8, sub_00000001448FCC40(pLocal7, pArg1, &tLocal1, sub_00000001448F7840(pArg5)));
    sub_0000000144D810E0(sub_0000000144A13080(pArg1), &tLocal1, &tLocal8, nullptr);
    sub_000000014490BC50(&tLocal8);
    sub_0000000144C0FC90(&tLocal1);
    sub_00000001404B6510(pArg4);
}
