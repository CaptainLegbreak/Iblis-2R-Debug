// The code of 0x000000014531DEA0 with other addresses and constants; the names are placeholders.
struct Object_14503E430;
struct Object_14503E430
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40

// 0x000000014503E430
void sub_000000014503E430(Object_14503E430* pArg1)
{
    if (sub_000000014067AF40(&pArg1->n88))
        sub_000000014038C0B0(&pArg1->n88);
}
