// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E87AA0;
struct Object_142E87AA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
};

void sub_0000000141035170(void*);   // 0x0000000141035170
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740
bool sub_0000000141486F60(void*, void*, void*, int);   // 0x0000000141486F60

// 0x0000000142E87AA0
void sub_0000000142E87AA0(Object_142E87AA0* pArg1, void* pArg2)
{
    sub_000000014144B740(pArg2, (void*)"handOutlineGradientCursor", &pArg1->n00, 1);
    sub_000000014144B740(pArg2, (void*)"handOutlineUScrollStep", &pArg1->n04, 1);
    sub_000000014144B740(pArg2, (void*)"handOutlineVScrollStep", &pArg1->n08, 1);
    sub_000000014144B740(pArg2, (void*)"handOutlineIntensity", &pArg1->n0C, 1);
    sub_000000014144B740(pArg2, (void*)"handNoiseBaseContribution", &pArg1->n10, 1);
    sub_000000014144B740(pArg2, (void*)"handNoiseBlendContribution", &pArg1->n14, 1);
    sub_000000014144B740(pArg2, (void*)"weaponOutlineGradientCursor", &pArg1->n18, 1);
    sub_000000014144B740(pArg2, (void*)"weaponOutlineUScrollStep", &pArg1->n1C, 1);
    sub_000000014144B740(pArg2, (void*)"weaponOutlineVScrollStep", &pArg1->n20, 1);
    sub_000000014144B740(pArg2, (void*)"weaponOutlineIntensity", &pArg1->n24, 1);
    sub_000000014144B740(pArg2, (void*)"weaponNoiseBaseContribution", &pArg1->n28, 1);
    sub_000000014144B740(pArg2, (void*)"weaponNoiseBlendContribution", &pArg1->n2C, 1);
    sub_000000014144B740(pArg2, (void*)"verticalCursorStep", &pArg1->n34, 1);
    sub_000000014144B740(pArg2, (void*)"horizontalCursorOffset", &pArg1->n30, 1);
    sub_000000014144B740(pArg2, (void*)"mirroredWeaponStartingStrength", &pArg1->n38, 1);
    sub_0000000141486F60(pArg2, (void*)"isOnArm", &pArg1->n3C, 1);
    sub_0000000141486F60(pArg2, (void*)"isOnWeapon", &pArg1->n3D, 1);
    sub_0000000141486F60(pArg2, (void*)"isOnMirroredWeapon", &pArg1->n3E, 1);
    sub_0000000141035170(pArg2);
}
