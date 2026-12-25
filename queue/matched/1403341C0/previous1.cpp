// Returns the client globals block (0x142A210A0).

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x08];
};

extern D2ClientGlobalsStrc g_0000000149D28C20;   // 0x0000000149D28C20

// 0x00000001403341C0
D2ClientGlobalsStrc* sub_00000001403341C0_GetClientGlobals()
{
    return &g_0000000149D28C20;
}
