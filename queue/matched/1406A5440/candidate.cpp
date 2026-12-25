// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A5440;
struct Object_1406A5440
{
    void* _unk0x00[3];
};

int sub_00000001406A8950(void*, void*);   // 0x00000001406A8950
void sub_00000001406A94D0();   // 0x00000001406A94D0
void* sub_00000001406A96C0();   // 0x00000001406A96C0
void* sub_00000001406A9720();   // 0x00000001406A9720
void* sub_00000001406A98C0();   // 0x00000001406A98C0
bool sub_00000001406A9CF0(void*);   // 0x00000001406A9CF0
void* sub_00000001406AE890(void*);   // 0x00000001406AE890
void sub_00000001406AED40(void*);   // 0x00000001406AED40

// 0x00000001406A5440
void sub_00000001406A5440(void* pArg1)
{
    Object_1406A5440 tLocal1;
    sub_00000001406AE890(&tLocal1);
    sub_00000001406A9CF0(&tLocal1);
    switch (sub_00000001406A8950(pArg1, &tLocal1))
    {
    case 0:
        sub_00000001406A9720();
        break;
        break;
    case 2:
        sub_00000001406A94D0();
        break;
    case 3:
        sub_00000001406A98C0();
    case 4:
        sub_00000001406A96C0();
    }
    sub_00000001406AED40(&tLocal1);
}
