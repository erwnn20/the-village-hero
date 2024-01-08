cmake_minimum_required(VERSION 3.26)
project(the_village_hero)

set(CMAKE_CXX_STANDARD 14)

add_executable(the_village_hero
        main.cpp
        class/Item.cpp
        class/Item.h
        class/item/Weapon.cpp
        class/item/Weapon.h
        class/item/Armor.cpp
        class/item/Armor.h
        class/item/armors/Helmet.cpp
        class/item/armors/Helmet.h
        class/item/armors/Chestplate.cpp
        class/item/armors/Chestplate.h
        class/item/armors/Pants.cpp
        class/item/armors/Pants.h
        class/item/armors/Boots.cpp
        class/item/armors/Boots.h
        class/item/armors/Shield.cpp
        class/item/armors/Shield.h
        class/item/weapons/Bow.cpp
        class/item/weapons/Bow.h
        class/item/weapons/Sword.cpp
        class/item/weapons/Sword.h
        class/item/weapons/Axe.cpp
        class/item/weapons/Axe.h
        class/item/weapons/MagicWand.cpp
        class/item/weapons/MagicWand.h
        class/item/weapons/Mace.cpp
        class/item/weapons/Mace.h
        class/item/weapons/Dagger.cpp
        class/item/weapons/Dagger.h
        class/Statistics.cpp
        class/Statistics.h
        class/Creature.cpp
        class/Creature.h
        class/creature/Hero.cpp
        class/creature/Hero.h
        class/creature/Monster.cpp
        class/creature/Monster.h
#        class/creature/hero/Magician.cpp
#        class/creature/hero/Magician.h
#        class/creature/hero/Archer.cpp
#        class/creature/hero/Archer.h
#        class/creature/hero/Warrior.cpp
#        class/creature/hero/Warrior.h
#        class/creature/hero/Assassin.cpp
#        class/creature/hero/Assassin.h
#        class/creature/hero/Villager.cpp
#        class/creature/hero/Villager.h
        class/creature/monsters/Gobelin.cpp
        class/creature/monsters/Gobelin.h
        class/creature/monsters/Orc.cpp
        class/creature/monsters/Orc.h
        class/creature/monsters/Troll.cpp
        class/creature/monsters/Troll.h
        class/creature/monsters/Wolf.cpp
        class/creature/monsters/Wolf.h
        class/creature/monsters/Wizard.cpp
        class/creature/monsters/Wizard.h
        class/creature/monsters/Spider.cpp
        class/creature/monsters/Spider.h
        class/Building.cpp
        class/Building.h
        class/building/Hostel.cpp
        class/building/Hostel.h
        class/building/Merchant.cpp
        class/building/Merchant.h
        class/building/Mine.cpp
        class/building/Mine.h
        class/building/SecretMerchant.cpp
        class/building/SecretMerchant.h
        class/Village.cpp
        class/Village.h
        functions.cpp
        functions.h
        class/Game.cpp
        class/Game.h

)
