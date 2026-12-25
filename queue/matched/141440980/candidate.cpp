// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141440980;
struct Object_141440980
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

void sub_0000000141035170(void*);   // 0x0000000141035170
bool sub_000000014144B640(void*, void*, void*, int);   // 0x000000014144B640

// 0x0000000141440980
void sub_0000000141440980(Object_141440980* pArg1, void* pArg2)
{
    sub_000000014144B640(pArg2, (void*)"layersToHide", &pArg1->n00, 1);
    sub_000000014144B640(pArg2, (void*)"layersToShow", &pArg1->n04, 1);
    sub_0000000141035170(pArg2);
}
