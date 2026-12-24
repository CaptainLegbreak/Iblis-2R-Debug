// Starting point from Iblis-2R, Release 0x14023FEC0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Inventory;
struct ItemLink {
    Inventory* inventory;
};
struct ItemData {
    unsigned char reserved[160];
    ItemLink link;
};
struct Unit {
    int type;
    unsigned char reserved[12];
    ItemData* data;
};
struct Inventory {
    unsigned int signature;
    unsigned char reserved[60];
    Unit* cursor;
};
void sub_000000014023DD50(Unit*);
void sub_0000000140237520(Unit*, int);
void sub_00000001409F6DB0(Unit*, int); // 0x00000001409F6DB0

// 0x0000000140A6D250
void sub_0000000140A6D250(Inventory* inventory, Unit* item)
{
    if (!inventory || inventory->signature != 0x01020304)
        return;
    if (!item) {
        Unit* cursor = inventory->cursor;
        if (cursor && cursor->type == 4 && cursor->data && &cursor->data->link)
            sub_000000014023DD50(cursor);
        return;
    }
    sub_0000000140237520(item, 0);
    sub_00000001409F6DB0(item, 0);
    if (item->type == 4 && item->data) {
        ItemLink* link = &item->data->link;
        if (link) {
            inventory->cursor = item;
            link->inventory = inventory;
        }
    }
}
