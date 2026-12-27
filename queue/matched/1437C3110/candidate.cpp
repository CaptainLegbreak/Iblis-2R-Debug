// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3110;
struct Object_1437C3110
{
    unsigned char n00;                  // 0x00
};

void sub_00000001437C42D0(void*, void*, void*, void*);   // 0x00000001437C42D0

// 0x00000001437C3110
void sub_00000001437C3110(void* src, void* len, Object_1437C3110* value, void* clamped)
{
    sub_00000001437C42D0(src, len, &value->n00, clamped);
}
