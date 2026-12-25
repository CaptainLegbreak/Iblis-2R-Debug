// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DE5F0;
struct Object_1429DE5F0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char an0C[1];                  // 0x0C
};

extern char g_00000001478BE36C[];   // 0x00000001478BE36C
extern char g_00000001478BE374[];   // 0x00000001478BE374
extern char g_00000001478BE37C[];   // 0x00000001478BE37C
extern char g_00000001478BE384[];   // 0x00000001478BE384
int sub_00000001429DE0A0(void*);   // 0x00000001429DE0A0
int sub_00000001429DE110(void*);   // 0x00000001429DE110
int sub_00000001429DE180(void*);   // 0x00000001429DE180

// 0x00000001429DE5F0
int sub_00000001429DE5F0(Object_1429DE5F0* pArg1, int nArg2)
{
    if (sub_00000001429DE180(pArg1))
        return nArg2 == 0 ? 0 : -1;
    if (pArg1->an00[0] == g_00000001478BE36C[0] && pArg1->an00[1] == g_00000001478BE374[1] && pArg1->an00[2] == g_00000001478BE37C[2] && pArg1->an00[3] == g_00000001478BE384[3] && (sub_00000001429DE0A0(&pArg1->n04) == 0x10000 || sub_00000001429DE0A0(&pArg1->n04) == 0x20000))
    {
        int nLocal1;
        if (nArg2 >= (nLocal1 = sub_00000001429DE110(&pArg1->n08)))
            return -1;
        return sub_00000001429DE0A0(&pArg1->an0C[nArg2 << 2]);
    }
    return -1;
}
