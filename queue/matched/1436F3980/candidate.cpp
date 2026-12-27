// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436F3980;
struct Object_1436F3980_1;
struct Object_1436F3980_2;
struct Object_1436F3980
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1436F3980_1
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                  // 0x78
};
struct Object_1436F3980_2
{
    float f00;                          // 0x00
};

float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F3980
unsigned char sub_00000001436F3980(void* window, Object_1436F3980* currentSize, int basis)
{
    Object_1436F3980_1* windowData = (Object_1436F3980_1*)sub_00000001436F34F0(sub_00000001436FE890(window));
    unsigned char changed = 0;
    if (currentSize->n00 < windowData->n6C)
    {
        currentSize->n00 = windowData->n6C;
        changed = 1;
    }
    if (currentSize->n04 < windowData->n70)
    {
        currentSize->n04 = windowData->n70;
        changed = 1;
    }
    float requestedRatio = (float)currentSize->n00 / (float)currentSize->n04;
    float fLocal4 = ((Object_1436F3980_2*)sub_0000000140539080(&requestedRatio, &windowData->n74, &windowData->n78))->f00;
    float epsilon = 0.00100000005f;
    if (0.00100000005f >= sub_0000000140421070(requestedRatio - fLocal4))
    {
        return (unsigned char)changed;
    }
    switch (basis)
    {
    case 0:
        if (requestedRatio > fLocal4)
        {
            currentSize->n00 = (int)((float)currentSize->n04 * fLocal4);
        }
        else
        {
            currentSize->n04 = (int)((float)currentSize->n00 / fLocal4);
        }
        break;
    case 2:
        currentSize->n00 = (int)((float)currentSize->n04 * fLocal4);
        break;
    case 1:
        currentSize->n04 = (int)((float)currentSize->n00 / fLocal4);
    }
    return 1;
}
