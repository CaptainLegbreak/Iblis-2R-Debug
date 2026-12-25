// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E87750;
struct Object_142E87750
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
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
};

void sub_0000000141035170(void*);   // 0x0000000141035170
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740
bool sub_0000000141486F60(void*, void*, void*, int);   // 0x0000000141486F60

// 0x0000000142E87750
void sub_0000000142E87750(Object_142E87750* pArg1, void* pArg2)
{
    sub_000000014144B740(pArg2, (void*)"handFresnelGradientCursor", &pArg1->n00, 1);
    sub_000000014144B740(pArg2, (void*)"handFresnelUScrollStep", &pArg1->n04, 1);
    sub_000000014144B740(pArg2, (void*)"handFresnelVScrollStep", &pArg1->n08, 1);
    sub_000000014144B740(pArg2, (void*)"handFresnelPower", &pArg1->n0C, 1);
    sub_000000014144B740(pArg2, (void*)"handFresnelAlpha", &pArg1->n10, 1);
    sub_000000014144B740(pArg2, (void*)"handNoiseBaseContribution", &pArg1->n14, 1);
    sub_000000014144B740(pArg2, (void*)"handNoiseBlendContribution", &pArg1->n18, 1);
    sub_000000014144B740(pArg2, (void*)"handUVScaleX", &pArg1->n1C, 1);
    sub_000000014144B740(pArg2, (void*)"handUVScaleY", &pArg1->n20, 1);
    sub_000000014144B740(pArg2, (void*)"weaponFresnelGradientCursor", &pArg1->n24, 1);
    sub_000000014144B740(pArg2, (void*)"weaponFresnelUScrollStep", &pArg1->n28, 1);
    sub_000000014144B740(pArg2, (void*)"weaponFresnelVScrollStep", &pArg1->n2C, 1);
    sub_000000014144B740(pArg2, (void*)"weaponFresnelPower", &pArg1->n30, 1);
    sub_000000014144B740(pArg2, (void*)"weaponFresnelAlpha", &pArg1->n34, 1);
    sub_000000014144B740(pArg2, (void*)"weaponNoiseBaseContribution", &pArg1->n38, 1);
    sub_000000014144B740(pArg2, (void*)"weaponNoiseBlendContribution", &pArg1->n3C, 1);
    sub_000000014144B740(pArg2, (void*)"weaponUVScaleX", &pArg1->n40, 1);
    sub_000000014144B740(pArg2, (void*)"weaponUVScaleY", &pArg1->n44, 1);
    sub_000000014144B740(pArg2, (void*)"verticalCursorStep", &pArg1->n48, 1);
    sub_000000014144B740(pArg2, (void*)"mirroredWeaponStartingStrength", &pArg1->n4C, 1);
    sub_0000000141486F60(pArg2, (void*)"isOnArm", &pArg1->n50, 1);
    sub_0000000141486F60(pArg2, (void*)"isOnWeapon", &pArg1->n51, 1);
    sub_0000000141486F60(pArg2, (void*)"isOnMirroredWeapon", &pArg1->n52, 1);
    sub_0000000141035170(pArg2);
}
