// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143525090;
struct Object_143525090
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143527740(void*);   // 0x0000000143527740
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143525090
void sub_0000000143525090(void* output, unsigned int dataBytes)
{
    while (dataBytes)
    {
        ((Object_143525090*)sub_0000000143527740(output))->n00 = (unsigned char)(dataBytes % 255);
        dataBytes = dataBytes / 255;
    }
    ((Object_143525090*)sub_0000000143527740(output))->n00 = 255;
}
