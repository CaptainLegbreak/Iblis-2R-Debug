// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001408628F0
void* sub_00000001408628F0(int nArg1, unsigned char nArg2)
{
    switch (nArg1)
    {
    case -1:
        return nArg2 ? (void*)"Invalid item" : (void*)"INVALID_ITEMTYPE";
    case 0:
        return nArg2 ? (void*)"Any" : (void*)"ITEMTYPE_ANY";
    case 1:
        return nArg2 ? (void*)"None" : (void*)"ITEMTYPE_NONE";
    case 2:
        return nArg2 ? (void*)"Shield" : (void*)"ITEMTYPE_SHIELD";
    case 3:
        return nArg2 ? (void*)"Armor" : (void*)"ITEMTYPE_ARMOR";
    case 4:
        return nArg2 ? (void*)"Gold" : (void*)"ITEMTYPE_GOLD";
    case 5:
        return nArg2 ? (void*)"Bow Quiver" : (void*)"ITEMTYPE_BOWQUIVER";
    case 6:
        return nArg2 ? (void*)"Crossbow Quiver" : (void*)"ITEMTYPE_CROSSBOWQUIVER";
    case 7:
        return nArg2 ? (void*)"Player Body Part" : (void*)"ITEMTYPE_PLAYERBODYPART";
    case 8:
        return nArg2 ? (void*)"Not Used 1" : (void*)"ITEMTYPE_NOTUSED_1";
    case 9:
        return nArg2 ? (void*)"Potion" : (void*)"ITEMTYPE_POTION";
    case 10:
        return nArg2 ? (void*)"Ring" : (void*)"ITEMTYPE_RING";
    case 11:
        return nArg2 ? (void*)"Elixir" : (void*)"ITEMTYPE_ELIXIR";
    case 12:
        return nArg2 ? (void*)"Amulet" : (void*)"ITEMTYPE_AMULET";
    case 13:
        return nArg2 ? (void*)"Charm" : (void*)"ITEMTYPE_CHARM";
    case 14:
        return nArg2 ? (void*)"Not Used 2" : (void*)"ITEMTYPE_NOTUSED_2";
    case 15:
        return nArg2 ? (void*)"Boots" : (void*)"ITEMTYPE_BOOTS";
    case 16:
        return nArg2 ? (void*)"Gloves" : (void*)"ITEMTYPE_GLOVES";
    case 17:
        return nArg2 ? (void*)"Not Used 3" : (void*)"ITEMTYPE_NOTUSED_3";
    case 18:
        return nArg2 ? (void*)"Book" : (void*)"ITEMTYPE_BOOK";
    case 19:
        return nArg2 ? (void*)"Belt" : (void*)"ITEMTYPE_BELT";
    case 20:
        return nArg2 ? (void*)"Gem" : (void*)"ITEMTYPE_GEM";
    case 21:
        return nArg2 ? (void*)"Torch" : (void*)"ITEMTYPE_TORCH";
    case 22:
        return nArg2 ? (void*)"Scroll" : (void*)"ITEMTYPE_SCROLL";
    case 23:
        return nArg2 ? (void*)"Not Used 4" : (void*)"ITEMTYPE_NOTUSED_4";
    case 24:
        return nArg2 ? (void*)"Scepter" : (void*)"ITEMTYPE_SCEPTER";
    case 25:
        return nArg2 ? (void*)"Wand" : (void*)"ITEMTYPE_WAND";
    case 26:
        return nArg2 ? (void*)"Staff" : (void*)"ITEMTYPE_STAFF";
    case 27:
        return nArg2 ? (void*)"Bow" : (void*)"ITEMTYPE_BOW";
    case 28:
        return nArg2 ? (void*)"Axe" : (void*)"ITEMTYPE_AXE";
    case 29:
        return nArg2 ? (void*)"Club" : (void*)"ITEMTYPE_CLUB";
    case 30:
        return nArg2 ? (void*)"Sword" : (void*)"ITEMTYPE_SWORD";
    case 31:
        return nArg2 ? (void*)"Hammer" : (void*)"ITEMTYPE_HAMMER";
    case 32:
        return nArg2 ? (void*)"Knife" : (void*)"ITEMTYPE_KNIFE";
    case 33:
        return nArg2 ? (void*)"Spear" : (void*)"ITEMTYPE_SPEAR";
    case 34:
        return nArg2 ? (void*)"Polearm" : (void*)"ITEMTYPE_POLEARM";
    case 35:
        return nArg2 ? (void*)"Crossbow" : (void*)"ITEMTYPE_CROSSBOW";
    case 36:
        return nArg2 ? (void*)"Mace" : (void*)"ITEMTYPE_MACE";
    case 37:
        return nArg2 ? (void*)"Helm" : (void*)"ITEMTYPE_HELM";
    case 38:
        return nArg2 ? (void*)"Missile Potion" : (void*)"ITEMTYPE_MISSILEPOTION";
    case 39:
        return nArg2 ? (void*)"Quest" : (void*)"ITEMTYPE_QUEST";
    case 40:
        return nArg2 ? (void*)"Body Part" : (void*)"ITEMTYPE_BODYPART";
    case 41:
        return nArg2 ? (void*)"Key" : (void*)"ITEMTYPE_KEY";
    case 42:
        return nArg2 ? (void*)"Throwing Knife" : (void*)"ITEMTYPE_THROWINGKNIFE";
    case 43:
        return nArg2 ? (void*)"Throwing Axe" : (void*)"ITEMTYPE_THROWINGAXE";
    case 44:
        return nArg2 ? (void*)"Javelin" : (void*)"ITEMTYPE_JAVELIN";
    case 45:
        return nArg2 ? (void*)"Weapon" : (void*)"ITEMTYPE_WEAPON_TYPE";
    case 46:
        return nArg2 ? (void*)"Melee Weapon" : (void*)"ITEMTYPE_MELEEWEAPON_TYPE";
    case 47:
        return nArg2 ? (void*)"Missile Weapon" : (void*)"ITEMTYPE_MISSILEWEAPON_TYPE";
    case 48:
        return nArg2 ? (void*)"Thrown Weapon" : (void*)"ITEMTYPE_THROWNWEAPON_TYPE";
    case 49:
        return nArg2 ? (void*)"Combo Weapon" : (void*)"ITEMTYPE_COMBOWEAPON_TYPE";
    case 50:
        return nArg2 ? (void*)"Any Armor" : (void*)"ITEMTYPE_ARMOR_TYPE";
    case 51:
        return nArg2 ? (void*)"Any Shield" : (void*)"ITEMTYPE_SHIELD_TYPE";
    case 52:
        return nArg2 ? (void*)"Miscellaneous" : (void*)"ITEMTYPE_MISC_TYPE";
    case 53:
        return nArg2 ? (void*)"Socket Filler" : (void*)"ITEMTYPE_SOCKETFILLER_TYPE";
    case 54:
        return nArg2 ? (void*)"Second Hand" : (void*)"ITEMTYPE_SECONDHAND_TYPE";
    case 55:
        return nArg2 ? (void*)"Staves And Rods" : (void*)"ITEMTYPE_RODS_TYPE";
    case 56:
        return nArg2 ? (void*)"Missile" : (void*)"ITEMTYPE_MISSILE_TYPE";
    case 57:
        return nArg2 ? (void*)"Blunt" : (void*)"ITEMTYPE_BLUNT_TYPE";
    case 58:
        return nArg2 ? (void*)"Jewel" : (void*)"ITEMTYPE_JEWEL";
    case 59:
        return nArg2 ? (void*)"Class Specific" : (void*)"ITEMTYPE_CLASS_SPECIFIC";
    case 60:
        return nArg2 ? (void*)"Amazon Item" : (void*)"ITEMTYPE_AMAZON";
    case 61:
        return nArg2 ? (void*)"Barbarian Item" : (void*)"ITEMTYPE_BARBARIAN";
    case 62:
        return nArg2 ? (void*)"Necromancer Item" : (void*)"ITEMTYPE_NECROMANCER";
    case 63:
        return nArg2 ? (void*)"Paladin Item" : (void*)"ITEMTYPE_PALADIN";
    case 64:
        return nArg2 ? (void*)"Sorceress Item" : (void*)"ITEMTYPE_SORCERESS";
    case 65:
        return nArg2 ? (void*)"Assassin Item" : (void*)"ITEMTYPE_ASSASSIN";
    case 66:
        return nArg2 ? (void*)"Druid Item" : (void*)"ITEMTYPE_DRUID";
    case 68:
        return nArg2 ? (void*)"Hand to Hand" : (void*)"ITEMTYPE_H2H";
    case 69:
        return nArg2 ? (void*)"Orb" : (void*)"ITEMTYPE_ORB";
    case 70:
        return nArg2 ? (void*)"Voodoo Heads" : (void*)"ITEMTYPE_VOODOOHEAD";
    case 71:
        return nArg2 ? (void*)"Auric Shields" : (void*)"ITEMTYPE_AURICSHIELD";
    case 72:
        return nArg2 ? (void*)"Primal Helm" : (void*)"ITEMTYPE_PRIMALHELM";
    case 73:
        return nArg2 ? (void*)"Pelt" : (void*)"ITEMTYPE_PELT";
    case 74:
        return nArg2 ? (void*)"Cloak" : (void*)"ITEMTYPE_CLOAK";
    case 75:
        return nArg2 ? (void*)"Rune" : (void*)"ITEMTYPE_RUNE";
    case 76:
        return nArg2 ? (void*)"Circlet" : (void*)"ITEMTYPE_CIRCLET";
    case 77:
        return nArg2 ? (void*)"Healing Potion" : (void*)"ITEMTYPE_HEALTH_POTION";
    case 78:
        return nArg2 ? (void*)"Mana Potion" : (void*)"ITEMTYPE_MANA_POTION";
    case 79:
        return nArg2 ? (void*)"Rejuv Potion" : (void*)"ITEMTYPE_REJUV_POTION";
    case 80:
        return nArg2 ? (void*)"Stamina Potion" : (void*)"ITEMTYPE_STAMINA_POTION";
    case 81:
        return nArg2 ? (void*)"Antidote Potion" : (void*)"ITEMTYPE_ANTIDOTE_POTION";
    case 82:
        return nArg2 ? (void*)"Thawing Potion" : (void*)"ITEMTYPE_THAWING_POTION";
    case 83:
        return nArg2 ? (void*)"Small Charm" : (void*)"ITEMTYPE_SMALL_CHARM";
    case 84:
        return nArg2 ? (void*)"Medium Charm" : (void*)"ITEMTYPE_MEDIUM_CHARM";
    case 85:
        return nArg2 ? (void*)"Large Charm" : (void*)"ITEMTYPE_LARGE_CHARM";
    case 86:
        return nArg2 ? (void*)"Amazon Bow" : (void*)"ITEMTYPE_AMAZON_BOW";
    case 87:
        return nArg2 ? (void*)"Amazon Spear" : (void*)"ITEMTYPE_AMAZON_SPEAR";
    case 88:
        return nArg2 ? (void*)"Amazon Javelin" : (void*)"ITEMTYPE_AMAZON_JAVELIN";
    case 89:
        return nArg2 ? (void*)"Hand to Hand 2" : (void*)"ITEMTYPE_H2H2";
    case 90:
        return nArg2 ? (void*)"Magic Bow Quiv" : (void*)"ITEMTYPE_MAGIC_ARROWS";
    case 91:
        return nArg2 ? (void*)"Magic Xbow Quiv" : (void*)"ITEMTYPE_MAGIC_BOLTS";
    case 92:
        return nArg2 ? (void*)"Chipped Gem" : (void*)"ITEMTYPE_GEM_CHIPPED";
    case 93:
        return nArg2 ? (void*)"Flawed Gem" : (void*)"ITEMTYPE_GEM_FLAWED";
    case 94:
        return nArg2 ? (void*)"Standard Gem" : (void*)"ITEMTYPE_GEM_STANDARD";
    case 95:
        return nArg2 ? (void*)"Flawless Gem" : (void*)"ITEMTYPE_GEM_FLAWLESS";
    case 96:
        return nArg2 ? (void*)"Perfect Gem" : (void*)"ITEMTYPE_GEM_PERFECT";
    case 97:
        return nArg2 ? (void*)"Amethyst" : (void*)"ITEMTYPE_GEM_AMETHYST";
    case 98:
        return nArg2 ? (void*)"Diamond" : (void*)"ITEMTYPE_GEM_DIAMOND";
    case 99:
        return nArg2 ? (void*)"Emerald" : (void*)"ITEMTYPE_GEM_EMERALD";
    case 100:
        return nArg2 ? (void*)"Ruby" : (void*)"ITEMTYPE_GEM_RUBY";
    case 101:
        return nArg2 ? (void*)"Sapphire" : (void*)"ITEMTYPE_GEM_SAPPHIRE";
    case 102:
        return nArg2 ? (void*)"Topaz" : (void*)"ITEMTYPE_GEM_TOPAZ";
    case 103:
        return nArg2 ? (void*)"Skull" : (void*)"ITEMTYPE_GEM_SKULL";
    case 104:
        return nArg2 ? (void*)"Swords and Knives" : (void*)"ITEMTYPE_BLADES_TYPE";
    case 105:
        return nArg2 ? (void*)"Spears and Polearms" : (void*)"ITEMTYPE_SPEARSANDPOLES_TYPE";
    case 106:
        return nArg2 ? (void*)"Grimoire" : (void*)"ITEMTYPE_GRIMOIRE";
    case 107:
        return nArg2 ? (void*)"Colossal Jewel" : (void*)"ITEMTYPE_COLOSSALJEWEL";
    case 108:
        return nArg2 ? (void*)"Crafted Sunder Charm" : (void*)"ITEMTYPE_CRAFTED_SUNDER_CHARM";
    }
    return (void*)"Invalid default case!";
    return (void*)"UNK";
}
