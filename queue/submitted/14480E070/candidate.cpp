// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480E640;
struct Object_14480E640
{
    unsigned char n00;                      // 0x00
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void* sub_000000014480E640(Object_14480E640*);   // 0x000000014480E640

// 0x000000014480E070
void* sub_000000014480E070(Object_14480E640* pArg1)
{
    if (sub_000000014067AF40(&pArg1->n00))
    {
        sub_000000014038C0B0(&pArg1->n00);
        return sub_000000014480E640(pArg1);
    }
}
