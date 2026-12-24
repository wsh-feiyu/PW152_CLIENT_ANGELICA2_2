#ifndef _ELEMENTTYPES138_H_
#define _ELEMENTTYPES138_H_

// 138(v29) elements.data file-layout shadow structs and converters.
// Auto-generated from pww138 cgame/gs/template/exptypes.h - do not hand-edit.
// Loaders read F138_* records then copy same-named fields into client structs.

#pragma pack(push, EXP138_INC, 4)

typedef unsigned short namechar138;

#ifndef MAX_EHCNANT_NUM
#define MAX_EHCNANT_NUM 4
#endif

struct F138_ARMOR_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
char			realname[32];
char			file_matter[128];
char			file_icon[128];
unsigned int	equip_location;
int				level;
int				require_strength;
int				require_agility;
int				require_energy;
int				require_tili;
unsigned int	character_combo_id;
int				require_level;
int				fixed_props;
int				defence_low;
int				defence_high;
struct {
int			low;
int			high;
} magic_defences[5];
int				mp_enhance_low;
int				mp_enhance_high;
int				hp_enhance_low;
int				hp_enhance_high;
int				armor_enhance_low;
int				armor_enhance_high;
int				durability_min;
int				durability_max;
int				levelup_addon;
int				material_need;
int				price;
int				shop_price;
int				repairfee;
float			drop_probability_socket0;
float			drop_probability_socket1;
float			drop_probability_socket2;
float			drop_probability_socket3;
float			drop_probability_socket4;
float			make_probability_socket0;
float			make_probability_socket1;
float			make_probability_socket2;
float			make_probability_socket3;
float			make_probability_socket4;
float			probability_addon_num0;
float			probability_addon_num1;
float			probability_addon_num2;
float			probability_addon_num3;
struct
{
unsigned int	id_addon;
float			probability_addon;
} addons[32];
struct
{
unsigned int	id_rand;
float			probability_rand;
} rands[32];
int				durability_drop_min;
int				durability_drop_max;
int				decompose_price;
int				decompose_time;
unsigned int	element_id;
int				element_num;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
unsigned int	enchant_id;
unsigned int	force_all_magic_defences;
};

struct F138_CHARRACTER_CLASS_CONFIG
{
unsigned int	id;
namechar138		name[32];
unsigned int	character_class_id;
unsigned int	faction;
unsigned int	enemy_faction;
float			attack_speed;
float			attack_range;
int				hp_gen;
int				mp_gen;
float			walk_speed;
float			run_speed;
float			swim_speed;
float			fly_speed;
int				crit_rate;
int				vit_hp;
int				eng_mp;
int				agi_attack;
int				agi_armor;
int				lvlup_hp;
int				lvlup_mp;
float			lvlup_dmg;
float			lvlup_magic;
float			lvlup_defense;
float			lvlup_magicdefence;
int				angro_increase;
};

struct F138_CONGREGATE_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
unsigned int congregate_type;
struct
{
int		id;
int		require_level;
int		require_reply_level;
int		require_reply_level2;
}area[8];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_CUSTOMIZEDATA_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_data[128];
unsigned int	character_combo_id;
unsigned int	gender_id;
};

struct F138_DECORATION_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
char			file_model[128];
char			file_matter[128];
char			file_icon[128];
int				level;
int				require_strength;
int				require_agility;
int				require_energy;
int				require_tili;
unsigned int	character_combo_id;
int				require_level;
int				fixed_props;
int				damage_low;
int				damage_high;
int				magic_damage_low;
int				magic_damage_high;
int				defence_low;
int				defence_high;
struct {
int			low;
int			high;
} magic_defences[5];
int				armor_enhance_low;
int				armor_enhance_high;
int				durability_min;
int				durability_max;
int				levelup_addon;
int				material_need;
int				price;
int				shop_price;
int				repairfee;
float			probability_addon_num0;
float			probability_addon_num1;
float			probability_addon_num2;
float			probability_addon_num3;
struct
{
unsigned int	id_addon;
float			probability_addon;
} addons[32];
struct
{
unsigned int	id_rand;
float			probability_rand;
} rands[32];
int				durability_drop_min;
int				durability_drop_max;
int				decompose_price;
int				decompose_time;
unsigned int	element_id;
int				element_num;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
unsigned int	enchant_id;
};

struct F138_DYNSKILLEQUIP_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				level;
unsigned int type;
int				id_specialskill;
struct
{
int			id;
float		probability;
}skills[16];
struct
{
unsigned int	id;
unsigned int	count;
int					fee;
}items[9];
int				base_decompose_times;
struct
{
int			id;
int			count;
float		probability;
}decomposed_items[4];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_FACEPILL_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				duration;
float			camera_scale;
unsigned int	character_combo_id;
struct
{
char		file[128];
} pllfiles[8 * 2];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_FASHION_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
char			realname[32];
char			file_matter[128];
char			file_icon[128];
unsigned int	random_color_in_range;
float			h_min;
float			h_max;
float			s_min;
float			s_max;
float			v_min;
float			v_max;
unsigned int	equip_location;
int				level;
int				require_level;
int				price;
int				shop_price;
int				gender;
unsigned int	id_hair;
unsigned int	id_hair_texture;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
char			wear_action[32];
char			file_model_right[128];
char			file_model_left[128];
unsigned int	character_combo_id;
unsigned int	action_type;
};

struct F138_FLYSWORD_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_model[128];
char			file_matter[128];
char			file_icon[128];
int				price;
int				shop_price;
int				level;
int				require_player_level_min;
float			speed_increase_min;
float			speed_increase_max;
float			speed_rush_increase_min;
float			speed_rush_increase_max;
float			time_max_min;
float			time_max_max;
float			time_increase_per_element;
unsigned int	fly_mode;
unsigned int	character_combo_id;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_MEDICINE_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				require_level;
int				cool_time;
int				hp_add_total;
int				hp_add_time;
int				mp_add_total;
int				mp_add_time;
int				gp_add_total;
int				gp_add_time;
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_MINE_ESSENCE
{
unsigned int	id;
unsigned int	id_type;
namechar138		name[32];
unsigned int	level;
unsigned int	level_required;
unsigned int	id_equipment_required;
unsigned int	eliminate_tool;
unsigned int	time_min;
unsigned int	time_max;
int				exp;
int				skillpoint;
char			file_model[128];
struct
{
unsigned int	id;
float			probability;
} materials[16];
int				num1;
float			probability1;
int				num2;
float			probability2;
unsigned int	task_in;
unsigned int	task_out;
unsigned int	uninterruptable;
struct
{
unsigned int	id_monster;
int				num;
float			radius;
} npcgen[4];
struct
{
unsigned int	monster_faction;
float			radius;
int				num;
} aggros[1];
unsigned int	permenent;
unsigned int	combined_switch;
};

struct F138_MONSTER_ESSENCE
{
unsigned int	id;
unsigned int	id_type;
namechar138		name[32];
namechar138		prop[16];
namechar138		desc[16];
unsigned int	faction;
unsigned int	monster_faction;
char			file_model[128];
char			file_gfx_short[128];
char			file_gfx_short_hit[128];
float			size;
float			damage_delay;
unsigned int	id_strategy;
unsigned int	role_in_war;
int				level;
int				show_level;
unsigned		id_pet_egg_captured;
int				life;
int				defence;
int				magic_defences[5];
unsigned int	immune_type;
int				exp;
int				skillpoint;
int 			money_average;
int				money_var;
unsigned int	short_range_mode;
int				sight_range;
int				attack;
int				armor;
int				damage_min;
int				damage_max;
struct {
int				damage_min;
int				damage_max;
} magic_damages_ext[5];
float			attack_range;
float			attack_speed;
int				magic_damage_min;
int				magic_damage_max;
unsigned int	id_skill;
int				skill_level;
int				hp_regenerate;
unsigned int	aggressive_mode;
unsigned int	monster_faction_ask_help;
unsigned int	monster_faction_can_help;
float			aggro_range;
float			aggro_time;
unsigned int	inhabit_type;
unsigned int	patroll_mode;
unsigned int	stand_mode;
float			walk_speed;
float			run_speed;
float			fly_speed;
float			swim_speed;
unsigned int	common_strategy;
struct
{
unsigned int	id;
float			probability;
} aggro_strategy[4];
struct
{
unsigned int	id_skill;
int				level;
float			probability;
} skill_hp75[5];
struct
{
unsigned int	id_skill;
int				level;
float			probability;
} skill_hp50[5];
struct
{
unsigned int	id_skill;
int				level;
float			probability;
} skill_hp25[5];
unsigned int		after_death;
struct
{
unsigned int	id_skill;
int				level;
} skills[32];
float			probability_drop_num0;
float			probability_drop_num1;
float			probability_drop_num2;
float			probability_drop_num3;
int				drop_times;
int				drop_protected;
struct {
unsigned int	id;
float			probability;
} drop_matters[32];
int				always_highest_policy;
int				accept_player_add_life;
int				change_attack_pk_status;
int				fixed_direction;
int					invisible_lvl;
int					uninvisible_lvl;
unsigned int		hide_in_radar;
unsigned int		refuse_select;
int rand_skill_num;
struct
{
unsigned int	id_skill;
int				level;
}rand_skills[16];
int					no_auto_fight;
};

struct F138_NPC_ESSENCE
{
unsigned int	id;
namechar138		name[32];
unsigned int	id_type;
float			refresh_time;
unsigned int	attack_rule;
char			file_model[128];
float			tax_rate;
unsigned int	id_src_monster;
namechar138		hello_msg[256];
unsigned int	id_to_discover;
unsigned int	domain_related;
unsigned int	id_talk_service;
unsigned int	id_sell_service;
unsigned int	id_buy_service;
unsigned int	id_repair_service;
unsigned int	id_install_service;
unsigned int	id_uninstall_service;
unsigned int	id_task_out_service;
unsigned int	id_task_in_service;
unsigned int	id_task_matter_service;
unsigned int	id_skill_service;
unsigned int	id_heal_service;
unsigned int	id_transmit_service;
unsigned int	id_transport_service;
unsigned int	id_proxy_service;
unsigned int	id_storage_service;
unsigned int	id_make_service;
unsigned int	id_decompose_service;
unsigned int	id_identify_service;
unsigned int	id_war_towerbuild_service;
unsigned int	id_resetprop_service;
unsigned int	id_petname_service;
unsigned int	id_petlearnskill_service;
unsigned int	id_petforgetskill_service;
unsigned int	combined_services;
unsigned int	id_mine;
unsigned int	no_collision;
};

struct F138_NPC_SELL_SERVICE
{
unsigned int	id;
namechar138		name[32];
struct
{
namechar138		page_title[8];
unsigned int	id_goods[32];
} pages[8];
unsigned int	id_dialog;
};

struct F138_NPC_SKILL_SERVICE
{
unsigned int	id;
namechar138		name[32];
unsigned int	id_skills[128];
unsigned int	id_dialog;
};

struct F138_NPC_TASK_OUT_SERVICE
{
unsigned int	id;
namechar138		name[32];
unsigned int	id_tasks[256];
};

struct F138_PARAM_ADJUST_CONFIG
{
unsigned int	id;
namechar138		name[32];
struct
{
int			level_diff;
float		adjust_exp;
float		adjust_sp;
float		adjust_money;
float		adjust_matter;
float		adjust_attack;
} level_diff_adjust[16];
struct
{
float		adjust_exp;
float		adjust_sp;
} team_adjust[11];
struct
{
float		adjust_exp;
float		adjust_sp;
} team_profession_adjust[11];
};

struct F138_PET_ESSENCE
{
unsigned int	id;
unsigned int	id_type;
namechar138		name[32];
char			file_model[128];
char			file_icon[128];
unsigned int	character_combo_id;
int				level_max;
int				level_require;
float			hp_a;
float			hp_b;
float			hp_c;
float			hp_gen_a;
float			hp_gen_b;
float			hp_gen_c;
float			damage_a;
float			damage_b;
float			damage_c;
float			damage_d;
float			speed_a;
float			speed_b;
float			attack_a;
float			attack_b;
float			attack_c;
float			armor_a;
float			armor_b;
float			armor_c;
float			physic_defence_a;
float			physic_defence_b;
float			physic_defence_c;
float			physic_defence_d;
float			magic_defence_a;
float			magic_defence_b;
float			magic_defence_c;
float			magic_defence_d;
float			size;
float			damage_delay;
float			attack_range;
float			attack_speed;
int				sight_range;
unsigned int	food_mask;
unsigned int	inhabit_type;
unsigned int	stand_mode;
float			attack_degree_a;
float			defence_degree_a;
unsigned int	plant_group;
int				group_limit;
int				player_gain_skill;
};

struct F138_RECIPE_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
int				recipe_level;
unsigned int	id_skill;
int				skill_level;
struct
{
unsigned int	id_to_make;
float			probability;
} targets[4];
float			fail_probability;
int				num_to_make;
int				price;
float			duration;
int				exp;
int				skillpoint;
struct
{
unsigned int	id;
int				num;
}  materials[32];
unsigned int	id_upgrade_equip;
};

struct F138_REFINE_TICKET_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
namechar138		desc[16];
int				require_refine_level;
float			success_ratio[12];
int				failure_process;
float			degrade_ratio[6];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_STONE_ESSENCE
{
unsigned int	id;
unsigned int	id_sub_type;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				level;
int				color;
int				price;
int				shop_price;
int				install_price;
int				uninstall_price;
unsigned int	id_addon_damage;
unsigned int	id_addon_defence;
namechar138		weapon_desc[16];
namechar138		armor_desc[16];
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_TARGET_ITEM_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				num_use_pertime;
int				num_area;
int				area_id[5];
unsigned int	id_skill;
int				skill_level;
int				use_in_combat;
unsigned int	id_task_need;
unsigned int	id_task_finish;
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_TASKDICE_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
struct
{
unsigned int	id;
float			probability;
} task_lists[20];
unsigned int	use_on_pick;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_TITLE_CONFIG
{
unsigned int	id;
namechar138		name[32];
namechar138		desc[256];
namechar138		condition[256];
unsigned long	color;
unsigned int	after_name;
int				armor_pierce;
int				magic_pierce;
int				atk_level;
int				defence_level;
int				hp;
int				mp;
int				penetration;
int				resilience;
float			critical_dmg_percent;
float			exp_percent;
float			sp_percent;
float			atk_percent;
float			dodge_percent;
float			debuff_atk_percent;
float			debuff_dodge_percent;
int				gp_gen;
unsigned int	broadcast;
};

struct F138_TOUCH_SHOP_CONFIG
{
unsigned int	id;
namechar138		name[32];
struct Page
{
namechar138		title[8];
struct Item
{
unsigned int id;
unsigned int num;
unsigned int price;
}item[16];
}page[8];
};

struct F138_WEAPON_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
unsigned int	require_projectile;
char			file_model_right[128];
char			file_model_left[128];
char			file_matter[128];
char			file_icon[128];
int				require_strength;
int				require_agility;
int				require_energy;
int				require_tili;
unsigned int	character_combo_id;
int				require_level;
int				level;
int				fixed_props;
int				damage_low;
int				damage_high_min;
int				damage_high_max;
int				magic_damage_low;
int				magic_damage_high_min;
int				magic_damage_high_max;
float			attack_range;
unsigned int	short_range_mode;
int				durability_min;
int				durability_max;
int				levelup_addon;
int				material_need;
int				price;
int				shop_price;
int				repairfee;
float			drop_probability_socket0;
float			drop_probability_socket1;
float			drop_probability_socket2;
float			make_probability_socket0;
float			make_probability_socket1;
float			make_probability_socket2;
float			probability_addon_num0;
float			probability_addon_num1;
float			probability_addon_num2;
float			probability_addon_num3;
float			probability_unique;
struct
{
unsigned int	id_addon;
float			probability_addon;
} addons[32];
struct
{
unsigned int	id_rand;
float			probability_rand;
} rands[32];
struct
{
unsigned int	id_unique;
float			probability_unique;
} uniques[16];
int				durability_drop_min;
int				durability_drop_max;
int				decompose_price;
int				decompose_time;
unsigned int	element_id;
int				element_num;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
unsigned int	enchant_id;
};

struct F138_HOMEMATTER_SUB_TYPE
{
unsigned int	id;
namechar138		name[32];
int				res_type;
};

struct F138_HOMEMATTER_ESSENCE
{
unsigned int	id;
unsigned int	id_sub_type;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
char			file_large_icon[128];
int				ui_type;
int				id_in_table;
int				fengshui;
int				fuguidu;
int				renkou;
struct
{
unsigned int	id;
int				count;
} material_needed[16];
int				fee;
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_HOMEANTIQUE_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				type;
int				level;
int				fengshui;
int				fuguidu;
int				renkou;
int				huanjingzhi;
unsigned int	affect_9_home;
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_HOMEANTIQUE_SUITE_ESSENCE
{
unsigned int	id;
namechar138		name[32];
int				max_antiques;
struct
{
unsigned int	id;
} antiques[6];
struct
{
unsigned int	id;
} addons[5];
};

struct F138_HOMESHENQI_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				level;
int				recipes[8];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_HOME_RECIPE_ESSENCE
{
unsigned int	id;
namechar138		name[32];
int				fuguidu_required;
int				huoli_required;
struct
{
unsigned int	id_tomake;
int				count_tomake;
float			probability;
} targets[8];
float			probability_failed;
};

struct F138_COUPLE_JUMPTO_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_ADDONRUNE_SUB_TYPE
{
unsigned int	id;
namechar138		name[32];
int					type;
};

struct F138_ADDONRUNE_ESSENCE
{
unsigned int	id;
unsigned int	id_sub_type;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				level;
struct
{
unsigned int	id_addon;
float			probability_addon;
} addons[32];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_ADDONRUNE_ARRAY_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
unsigned int	character_combo_id;
int				require_level;
int				row_type[4];
struct
{
unsigned int	id_addon;
float			probability_addon;
} addons[32];
struct
{
unsigned int	id_unique;
float			probability_unique;
} uniques[32];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_POWER_STONE_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				power;
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_TASKNORMALMATTER2_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
int				expire_type;
int				expire_timelength;
int				expire_timestamp;
};

struct F138_FASHION2_MAJOR_TYPE
{
unsigned int	id;
namechar138		name[32];

};

struct F138_FASHION2_SUB_TYPE
{
unsigned int	id;
namechar138		name[32];
unsigned int	equip_fashion_mask;

};

struct F138_FASHION2_ESSENCE
{
unsigned int	id;
unsigned int	id_major_type;
unsigned int	id_sub_type;
namechar138		name[32];
char			realname[32];
char			file_matter[128];
char			file_icon[128];
unsigned int	random_color_in_range;
float			h_min;
float			h_max;
float			s_min;
float			s_max;
float			v_min;
float			v_max;
unsigned int	equip_location;
int				level;
int				require_level;
int				price;
int				shop_price;
int				gender;
unsigned int	id_hair;
unsigned int	id_hair_texture;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
char			wear_action[32];
char			file_model_right[128];
char			file_model_left[128];
unsigned int	character_combo_id;
unsigned int	action_type;
int				expire_type;
int				expire_timelength;
int				expire_timestamp;
};

struct F138_ENCHANT_CONFIG
{
unsigned int	id;
namechar138		name[32];
float			num_probability[MAX_EHCNANT_NUM];
struct
{
unsigned int id;
float		probability;
}addon[32];
struct
{
unsigned int id[2];
int			num;
}upgrade[99];
unsigned int	enchant_material[2];
int				enchant_material_num;
};

struct F138_ENCHANT_TICKET_ESSENCE
{
unsigned int	id;
namechar138		name[32];
char			file_matter[128];
char			file_icon[128];
namechar138		desc[16];
float			num_probability[MAX_EHCNANT_NUM];
int				price;
int				shop_price;
int				pile_num_max;
unsigned int	has_guid;
unsigned int	proc_type;
};

struct F138_TRICKBATTLE_CONFIG
{
unsigned int	id;
namechar138		name[32];
char			file_icon[128];
int				shape;
int				hp;
int				defence;
int				magic_defences[5];
float			speed;
int				defuff_chance;
int				skill[4];
};

struct F138_PLAYER_ACTION_INFO_CONFIG
{
unsigned int	id;
namechar138		name[32];
char			action_name[32];
char			action_prefix[32];
struct
{
char		suffix[32];
} action_weapon_suffix[13];
unsigned int	hide_weapon;
};

struct F138_FASHION_WEAPON_CONFIG
{
unsigned int	id;
namechar138		name[32];
unsigned int	action_mask[13];
};

struct F138_COMPLEX_TITLE_CONFIG
{
unsigned int	id;
namechar138		name[32];
namechar138		desc[256];
namechar138		condition[256];
unsigned long	color;
unsigned int	after_name;
int				armor_pierce;
int				magic_pierce;
int				atk_level;
int				defence_level;
int				hp;
int				mp;
int				penetration;
int				resilience;
float			critical_dmg_percent;
float			exp_percent;
float			sp_percent;
float			atk_percent;
float			dodge_percent;
float			debuff_atk_percent;
float			debuff_dodge_percent;
int				gp_gen;
unsigned int	broadcast;
unsigned int	sub_titles[9];
};

#pragma pack(pop)

// ---- converters: copy same-named fields from F138_ shadow into client struct ----
static inline void conv138_ARMOR_ESSENCE(const F138_ARMOR_ESSENCE & s, ARMOR_ESSENCE & d)
{
     d.id = s.id;
     d.id_major_type = s.id_major_type;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.realname, s.realname, sizeof(d.realname));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.equip_location = s.equip_location;
     d.level = s.level;
     d.require_strength = s.require_strength;
     d.require_agility = s.require_agility;
     d.require_energy = s.require_energy;
     d.require_tili = s.require_tili;
     d.character_combo_id = s.character_combo_id;
     d.require_level = s.require_level;
     d.fixed_props = s.fixed_props;
     d.defence_low = s.defence_low;
     d.defence_high = s.defence_high;
     for(int i=0;i<5;i++) {
         d.magic_defences[i].low = s.magic_defences[i].low;
         d.magic_defences[i].high = s.magic_defences[i].high;
     }
     d.mp_enhance_low = s.mp_enhance_low;
     d.mp_enhance_high = s.mp_enhance_high;
     d.hp_enhance_low = s.hp_enhance_low;
     d.hp_enhance_high = s.hp_enhance_high;
     d.armor_enhance_low = s.armor_enhance_low;
     d.armor_enhance_high = s.armor_enhance_high;
     d.durability_min = s.durability_min;
     d.durability_max = s.durability_max;
     d.levelup_addon = s.levelup_addon;
     d.material_need = s.material_need;
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.repairfee = s.repairfee;
     d.drop_probability_socket0 = s.drop_probability_socket0;
     d.drop_probability_socket1 = s.drop_probability_socket1;
     d.drop_probability_socket2 = s.drop_probability_socket2;
     d.drop_probability_socket3 = s.drop_probability_socket3;
     d.drop_probability_socket4 = s.drop_probability_socket4;
     d.make_probability_socket0 = s.make_probability_socket0;
     d.make_probability_socket1 = s.make_probability_socket1;
     d.make_probability_socket2 = s.make_probability_socket2;
     d.make_probability_socket3 = s.make_probability_socket3;
     d.make_probability_socket4 = s.make_probability_socket4;
     d.probability_addon_num0 = s.probability_addon_num0;
     d.probability_addon_num1 = s.probability_addon_num1;
     d.probability_addon_num2 = s.probability_addon_num2;
     d.probability_addon_num3 = s.probability_addon_num3;
     for(int i=0;i<32;i++) {
         d.addons[i].id_addon = s.addons[i].id_addon;
         d.addons[i].probability_addon = s.addons[i].probability_addon;
     }
     for(int i=0;i<32;i++) {
         d.rands[i].id_rand = s.rands[i].id_rand;
         d.rands[i].probability_rand = s.rands[i].probability_rand;
     }
     d.durability_drop_min = s.durability_drop_min;
     d.durability_drop_max = s.durability_drop_max;
     d.decompose_price = s.decompose_price;
     d.decompose_time = s.decompose_time;
     d.element_id = s.element_id;
     d.element_num = s.element_num;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
     d.force_all_magic_defences = s.force_all_magic_defences;
}

static inline void conv138_CHARRACTER_CLASS_CONFIG(const F138_CHARRACTER_CLASS_CONFIG & s, CHARRACTER_CLASS_CONFIG & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     d.character_class_id = s.character_class_id;
     d.faction = s.faction;
     d.enemy_faction = s.enemy_faction;
     d.attack_speed = s.attack_speed;
     d.attack_range = s.attack_range;
     d.hp_gen = s.hp_gen;
     d.mp_gen = s.mp_gen;
     d.walk_speed = s.walk_speed;
     d.run_speed = s.run_speed;
     d.swim_speed = s.swim_speed;
     d.fly_speed = s.fly_speed;
     d.crit_rate = s.crit_rate;
     d.vit_hp = s.vit_hp;
     d.eng_mp = s.eng_mp;
     d.agi_attack = s.agi_attack;
     d.agi_armor = s.agi_armor;
     d.lvlup_hp = s.lvlup_hp;
     d.lvlup_mp = s.lvlup_mp;
     d.lvlup_dmg = s.lvlup_dmg;
     d.lvlup_magic = s.lvlup_magic;
     d.lvlup_defense = s.lvlup_defense;
     d.lvlup_magicdefence = s.lvlup_magicdefence;
     d.angro_increase = s.angro_increase;
}

static inline void conv138_CONGREGATE_ESSENCE(const F138_CONGREGATE_ESSENCE & s, CONGREGATE_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.congregate_type = s.congregate_type;
     for(int i=0;i<8;i++) {
         d.area[i].id = s.area[i].id;
         d.area[i].require_level = s.area[i].require_level;
         d.area[i].require_reply_level = s.area[i].require_reply_level;
         d.area[i].require_reply_level2 = s.area[i].require_reply_level2;
     }
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_CUSTOMIZEDATA_ESSENCE(const F138_CUSTOMIZEDATA_ESSENCE & s, CUSTOMIZEDATA_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_data, s.file_data, sizeof(d.file_data));
     d.character_combo_id = s.character_combo_id;
     d.gender_id = s.gender_id;
}

static inline void conv138_DECORATION_ESSENCE(const F138_DECORATION_ESSENCE & s, DECORATION_ESSENCE & d)
{
     d.id = s.id;
     d.id_major_type = s.id_major_type;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_model, s.file_model, sizeof(d.file_model));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.level = s.level;
     d.require_strength = s.require_strength;
     d.require_agility = s.require_agility;
     d.require_energy = s.require_energy;
     d.require_tili = s.require_tili;
     d.character_combo_id = s.character_combo_id;
     d.require_level = s.require_level;
     d.fixed_props = s.fixed_props;
     d.damage_low = s.damage_low;
     d.damage_high = s.damage_high;
     d.magic_damage_low = s.magic_damage_low;
     d.magic_damage_high = s.magic_damage_high;
     d.defence_low = s.defence_low;
     d.defence_high = s.defence_high;
     for(int i=0;i<5;i++) {
         d.magic_defences[i].low = s.magic_defences[i].low;
         d.magic_defences[i].high = s.magic_defences[i].high;
     }
     d.armor_enhance_low = s.armor_enhance_low;
     d.armor_enhance_high = s.armor_enhance_high;
     d.durability_min = s.durability_min;
     d.durability_max = s.durability_max;
     d.levelup_addon = s.levelup_addon;
     d.material_need = s.material_need;
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.repairfee = s.repairfee;
     d.probability_addon_num0 = s.probability_addon_num0;
     d.probability_addon_num1 = s.probability_addon_num1;
     d.probability_addon_num2 = s.probability_addon_num2;
     d.probability_addon_num3 = s.probability_addon_num3;
     for(int i=0;i<32;i++) {
         d.addons[i].id_addon = s.addons[i].id_addon;
         d.addons[i].probability_addon = s.addons[i].probability_addon;
     }
     for(int i=0;i<32;i++) {
         d.rands[i].id_rand = s.rands[i].id_rand;
         d.rands[i].probability_rand = s.rands[i].probability_rand;
     }
     d.durability_drop_min = s.durability_drop_min;
     d.durability_drop_max = s.durability_drop_max;
     d.decompose_price = s.decompose_price;
     d.decompose_time = s.decompose_time;
     d.element_id = s.element_id;
     d.element_num = s.element_num;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_DYNSKILLEQUIP_ESSENCE(const F138_DYNSKILLEQUIP_ESSENCE & s, DYNSKILLEQUIP_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_FACEPILL_ESSENCE(const F138_FACEPILL_ESSENCE & s, FACEPILL_ESSENCE & d)
{
     d.id = s.id;
     d.id_major_type = s.id_major_type;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.duration = s.duration;
     d.camera_scale = s.camera_scale;
     d.character_combo_id = s.character_combo_id;
     for(int i=0;i<16;i++) {
         memcpy(d.pllfiles[i].file, s.pllfiles[i].file, sizeof(d.pllfiles[i].file));
     }
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_FASHION_ESSENCE(const F138_FASHION_ESSENCE & s, FASHION_ESSENCE & d)
{
     d.id = s.id;
     d.id_major_type = s.id_major_type;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.realname, s.realname, sizeof(d.realname));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.equip_location = s.equip_location;
     d.level = s.level;
     d.require_level = s.require_level;
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.gender = s.gender;
     d.id_hair = s.id_hair;
     d.id_hair_texture = s.id_hair_texture;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
     memcpy(d.wear_action, s.wear_action, sizeof(d.wear_action));
     memcpy(d.file_model_right, s.file_model_right, sizeof(d.file_model_right));
     memcpy(d.file_model_left, s.file_model_left, sizeof(d.file_model_left));
     d.character_combo_id = s.character_combo_id;
     d.action_type = s.action_type;
     d.h_min = s.h_min;
     d.h_max = s.h_max;
     d.s_min = s.s_min;
     d.s_max = s.s_max;
     d.v_min = s.v_min;
     d.v_max = s.v_max;
}

static inline void conv138_FLYSWORD_ESSENCE(const F138_FLYSWORD_ESSENCE & s, FLYSWORD_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_model, s.file_model, sizeof(d.file_model));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.level = s.level;
     d.require_player_level_min = s.require_player_level_min;
     d.speed_increase_min = s.speed_increase_min;
     d.speed_increase_max = s.speed_increase_max;
     d.speed_rush_increase_min = s.speed_rush_increase_min;
     d.speed_rush_increase_max = s.speed_rush_increase_max;
     d.time_max_min = s.time_max_min;
     d.time_max_max = s.time_max_max;
     d.time_increase_per_element = s.time_increase_per_element;
     d.fly_mode = s.fly_mode;
     d.character_combo_id = s.character_combo_id;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_MEDICINE_ESSENCE(const F138_MEDICINE_ESSENCE & s, MEDICINE_ESSENCE & d)
{
     d.id = s.id;
     d.id_major_type = s.id_major_type;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.require_level = s.require_level;
     d.cool_time = s.cool_time;
     d.hp_add_total = s.hp_add_total;
     d.hp_add_time = s.hp_add_time;
     d.mp_add_total = s.mp_add_total;
     d.mp_add_time = s.mp_add_time;
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_MINE_ESSENCE(const F138_MINE_ESSENCE & s, MINE_ESSENCE & d)
{
     d.id = s.id;
     d.id_type = s.id_type;
     memcpy(d.name, s.name, sizeof(d.name));
     d.level = s.level;
     d.level_required = s.level_required;
     d.id_equipment_required = s.id_equipment_required;
     d.eliminate_tool = s.eliminate_tool;
     d.time_min = s.time_min;
     d.time_max = s.time_max;
     d.exp = s.exp;
     d.skillpoint = s.skillpoint;
     memcpy(d.file_model, s.file_model, sizeof(d.file_model));
     for(int i=0;i<16;i++) {
         d.materials[i].id = s.materials[i].id;
         d.materials[i].probability = s.materials[i].probability;
     }
     d.num1 = s.num1;
     d.probability1 = s.probability1;
     d.num2 = s.num2;
     d.probability2 = s.probability2;
     d.task_in = s.task_in;
     d.task_out = s.task_out;
     d.uninterruptable = s.uninterruptable;
     for(int i=0;i<4;i++) {
         d.npcgen[i].id_monster = s.npcgen[i].id_monster;
         d.npcgen[i].num = s.npcgen[i].num;
         d.npcgen[i].radius = s.npcgen[i].radius;
     }
     for(int i=0;i<1;i++) {
         d.aggros[i].monster_faction = s.aggros[i].monster_faction;
         d.aggros[i].radius = s.aggros[i].radius;
         d.aggros[i].num = s.aggros[i].num;
     }
     d.permenent = s.permenent;
     d.combined_switch = s.combined_switch;
}

static inline void conv138_MONSTER_ESSENCE(const F138_MONSTER_ESSENCE & s, MONSTER_ESSENCE & d)
{
     d.id = s.id;
     d.id_type = s.id_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.prop, s.prop, sizeof(d.prop));
     memcpy(d.desc, s.desc, sizeof(d.desc));
     d.faction = s.faction;
     d.monster_faction = s.monster_faction;
     memcpy(d.file_model, s.file_model, sizeof(d.file_model));
     memcpy(d.file_gfx_short, s.file_gfx_short, sizeof(d.file_gfx_short));
     memcpy(d.file_gfx_short_hit, s.file_gfx_short_hit, sizeof(d.file_gfx_short_hit));
     d.size = s.size;
     d.damage_delay = s.damage_delay;
     d.id_strategy = s.id_strategy;
     d.role_in_war = s.role_in_war;
     d.level = s.level;
     d.show_level = s.show_level;
     d.id_pet_egg_captured = s.id_pet_egg_captured;
     d.life = s.life;
     d.defence = s.defence;
     memcpy(d.magic_defences, s.magic_defences, sizeof(d.magic_defences));
     d.immune_type = s.immune_type;
     d.exp = s.exp;
     d.skillpoint = s.skillpoint;
     d.money_average = s.money_average;
     d.money_var = s.money_var;
     d.short_range_mode = s.short_range_mode;
     d.sight_range = s.sight_range;
     d.attack = s.attack;
     d.armor = s.armor;
     d.damage_min = s.damage_min;
     d.damage_max = s.damage_max;
     for(int i=0;i<5;i++) {
         d.magic_damages_ext[i].damage_min = s.magic_damages_ext[i].damage_min;
         d.magic_damages_ext[i].damage_max = s.magic_damages_ext[i].damage_max;
     }
     d.attack_range = s.attack_range;
     d.attack_speed = s.attack_speed;
     d.magic_damage_min = s.magic_damage_min;
     d.magic_damage_max = s.magic_damage_max;
     d.id_skill = s.id_skill;
     d.skill_level = s.skill_level;
     d.hp_regenerate = s.hp_regenerate;
     d.aggressive_mode = s.aggressive_mode;
     d.monster_faction_ask_help = s.monster_faction_ask_help;
     d.monster_faction_can_help = s.monster_faction_can_help;
     d.aggro_range = s.aggro_range;
     d.aggro_time = s.aggro_time;
     d.inhabit_type = s.inhabit_type;
     d.patroll_mode = s.patroll_mode;
     d.stand_mode = s.stand_mode;
     d.walk_speed = s.walk_speed;
     d.run_speed = s.run_speed;
     d.fly_speed = s.fly_speed;
     d.swim_speed = s.swim_speed;
     d.common_strategy = s.common_strategy;
     for(int i=0;i<4;i++) {
         d.aggro_strategy[i].id = s.aggro_strategy[i].id;
         d.aggro_strategy[i].probability = s.aggro_strategy[i].probability;
     }
     for(int i=0;i<5;i++) {
         d.skill_hp75[i].id_skill = s.skill_hp75[i].id_skill;
         d.skill_hp75[i].level = s.skill_hp75[i].level;
         d.skill_hp75[i].probability = s.skill_hp75[i].probability;
     }
     for(int i=0;i<5;i++) {
         d.skill_hp50[i].id_skill = s.skill_hp50[i].id_skill;
         d.skill_hp50[i].level = s.skill_hp50[i].level;
         d.skill_hp50[i].probability = s.skill_hp50[i].probability;
     }
     for(int i=0;i<5;i++) {
         d.skill_hp25[i].id_skill = s.skill_hp25[i].id_skill;
         d.skill_hp25[i].level = s.skill_hp25[i].level;
         d.skill_hp25[i].probability = s.skill_hp25[i].probability;
     }
     d.after_death = s.after_death;
     for(int i=0;i<32;i++) {
         d.skills[i].id_skill = s.skills[i].id_skill;
         d.skills[i].level = s.skills[i].level;
     }
     d.probability_drop_num0 = s.probability_drop_num0;
     d.probability_drop_num1 = s.probability_drop_num1;
     d.probability_drop_num2 = s.probability_drop_num2;
     d.probability_drop_num3 = s.probability_drop_num3;
     d.drop_times = s.drop_times;
     d.drop_protected = s.drop_protected;
     for(int i=0;i<32;i++) {
         d.drop_matters[i].id = s.drop_matters[i].id;
         d.drop_matters[i].probability = s.drop_matters[i].probability;
     }
     d.invisible_lvl = s.invisible_lvl;
     d.uninvisible_lvl = s.uninvisible_lvl;
     d.no_auto_fight = s.no_auto_fight;
     d.fixed_direction = s.fixed_direction;
}

static inline void conv138_NPC_ESSENCE(const F138_NPC_ESSENCE & s, NPC_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     d.id_type = s.id_type;
     d.refresh_time = s.refresh_time;
     d.attack_rule = s.attack_rule;
     memcpy(d.file_model, s.file_model, sizeof(d.file_model));
     d.tax_rate = s.tax_rate;
     d.id_src_monster = s.id_src_monster;
     memcpy(d.hello_msg, s.hello_msg, sizeof(d.hello_msg));
     d.id_to_discover = s.id_to_discover;
     d.domain_related = s.domain_related;
     d.id_talk_service = s.id_talk_service;
     d.id_sell_service = s.id_sell_service;
     d.id_buy_service = s.id_buy_service;
     d.id_repair_service = s.id_repair_service;
     d.id_install_service = s.id_install_service;
     d.id_uninstall_service = s.id_uninstall_service;
     d.id_task_out_service = s.id_task_out_service;
     d.id_task_in_service = s.id_task_in_service;
     d.id_task_matter_service = s.id_task_matter_service;
     d.id_skill_service = s.id_skill_service;
     d.id_heal_service = s.id_heal_service;
     d.id_transmit_service = s.id_transmit_service;
     d.id_transport_service = s.id_transport_service;
     d.id_proxy_service = s.id_proxy_service;
     d.id_storage_service = s.id_storage_service;
     d.id_make_service = s.id_make_service;
     d.id_decompose_service = s.id_decompose_service;
     d.id_identify_service = s.id_identify_service;
     d.id_war_towerbuild_service = s.id_war_towerbuild_service;
     d.id_resetprop_service = s.id_resetprop_service;
     d.id_petname_service = s.id_petname_service;
     d.id_petlearnskill_service = s.id_petlearnskill_service;
     d.id_petforgetskill_service = s.id_petforgetskill_service;
     d.combined_services = s.combined_services;
     d.id_mine = s.id_mine;
     d.no_collision = s.no_collision;
}

static inline void conv138_NPC_SELL_SERVICE(const F138_NPC_SELL_SERVICE & s, NPC_SELL_SERVICE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     for(int i=0;i<8;i++) {
         memcpy(d.pages[i].page_title, s.pages[i].page_title, sizeof(d.pages[i].page_title));
     }
     d.id_dialog = s.id_dialog;
    for(int p=0;p<8;p++) {
        memcpy(d.pages[p].page_title, s.pages[p].page_title, sizeof(d.pages[p].page_title));
        for(int g=0;g<32;g++) d.pages[p].goods[g].id = s.pages[p].id_goods[g];
    }
}

static inline void conv138_NPC_SKILL_SERVICE(const F138_NPC_SKILL_SERVICE & s, NPC_SKILL_SERVICE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     for(int i=0;i<128;i++) d.id_skills[i] = s.id_skills[i];
     d.id_dialog = s.id_dialog;
}

static inline void conv138_NPC_TASK_OUT_SERVICE(const F138_NPC_TASK_OUT_SERVICE & s, NPC_TASK_OUT_SERVICE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.id_tasks, s.id_tasks, sizeof(d.id_tasks));
}

static inline void conv138_PARAM_ADJUST_CONFIG(const F138_PARAM_ADJUST_CONFIG & s, PARAM_ADJUST_CONFIG & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     for(int i=0;i<16;i++) {
         d.level_diff_adjust[i].level_diff = s.level_diff_adjust[i].level_diff;
         d.level_diff_adjust[i].adjust_exp = s.level_diff_adjust[i].adjust_exp;
         d.level_diff_adjust[i].adjust_sp = s.level_diff_adjust[i].adjust_sp;
         d.level_diff_adjust[i].adjust_money = s.level_diff_adjust[i].adjust_money;
         d.level_diff_adjust[i].adjust_matter = s.level_diff_adjust[i].adjust_matter;
         d.level_diff_adjust[i].adjust_attack = s.level_diff_adjust[i].adjust_attack;
     }
     for(int i=0;i<11;i++) {
         d.team_adjust[i].adjust_exp = s.team_adjust[i].adjust_exp;
         d.team_adjust[i].adjust_sp = s.team_adjust[i].adjust_sp;
     }
     for(int i=0;i<11;i++) {
         d.team_profession_adjust[i].adjust_exp = s.team_profession_adjust[i].adjust_exp;
         d.team_profession_adjust[i].adjust_sp = s.team_profession_adjust[i].adjust_sp;
     }
}

static inline void conv138_PET_ESSENCE(const F138_PET_ESSENCE & s, PET_ESSENCE & d)
{
     d.id = s.id;
     d.id_type = s.id_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_model, s.file_model, sizeof(d.file_model));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.character_combo_id = s.character_combo_id;
     d.level_max = s.level_max;
     d.level_require = s.level_require;
     d.hp_a = s.hp_a;
     d.hp_b = s.hp_b;
     d.hp_c = s.hp_c;
     d.hp_gen_a = s.hp_gen_a;
     d.hp_gen_b = s.hp_gen_b;
     d.hp_gen_c = s.hp_gen_c;
     d.damage_a = s.damage_a;
     d.damage_b = s.damage_b;
     d.damage_c = s.damage_c;
     d.damage_d = s.damage_d;
     d.speed_a = s.speed_a;
     d.speed_b = s.speed_b;
     d.attack_a = s.attack_a;
     d.attack_b = s.attack_b;
     d.attack_c = s.attack_c;
     d.armor_a = s.armor_a;
     d.armor_b = s.armor_b;
     d.armor_c = s.armor_c;
     d.physic_defence_a = s.physic_defence_a;
     d.physic_defence_b = s.physic_defence_b;
     d.physic_defence_c = s.physic_defence_c;
     d.physic_defence_d = s.physic_defence_d;
     d.magic_defence_a = s.magic_defence_a;
     d.magic_defence_b = s.magic_defence_b;
     d.magic_defence_c = s.magic_defence_c;
     d.magic_defence_d = s.magic_defence_d;
     d.attack_degree_a = s.attack_degree_a;
     d.defence_degree_a = s.defence_degree_a;
     d.size = s.size;
     d.damage_delay = s.damage_delay;
     d.attack_range = s.attack_range;
     d.attack_speed = s.attack_speed;
     d.sight_range = s.sight_range;
     d.food_mask = s.food_mask;
     d.inhabit_type = s.inhabit_type;
     d.stand_mode = s.stand_mode;
     d.plant_group = s.plant_group;
     d.group_limit = s.group_limit;
     d.player_gain_skill = s.player_gain_skill;
}

static inline void conv138_RECIPE_ESSENCE(const F138_RECIPE_ESSENCE & s, RECIPE_ESSENCE & d)
{
     d.id = s.id;
     d.id_major_type = s.id_major_type;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     d.recipe_level = s.recipe_level;
     d.id_skill = s.id_skill;
     d.skill_level = s.skill_level;
     for(int i=0;i<4;i++) {
         d.targets[i].id_to_make = s.targets[i].id_to_make;
         d.targets[i].probability = s.targets[i].probability;
     }
     d.fail_probability = s.fail_probability;
     d.num_to_make = s.num_to_make;
     d.price = s.price;
     d.duration = s.duration;
     d.exp = s.exp;
     d.skillpoint = s.skillpoint;
     for(int i=0;i<32;i++) {
         d.materials[i].id = s.materials[i].id;
         d.materials[i].num = s.materials[i].num;
     }
     d.id_upgrade_equip = s.id_upgrade_equip;
}

static inline void conv138_REFINE_TICKET_ESSENCE(const F138_REFINE_TICKET_ESSENCE & s, REFINE_TICKET_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     memcpy(d.desc, s.desc, sizeof(d.desc));
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_STONE_ESSENCE(const F138_STONE_ESSENCE & s, STONE_ESSENCE & d)
{
     d.id = s.id;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.level = s.level;
     d.color = s.color;
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.install_price = s.install_price;
     d.uninstall_price = s.uninstall_price;
     d.id_addon_damage = s.id_addon_damage;
     d.id_addon_defence = s.id_addon_defence;
     memcpy(d.weapon_desc, s.weapon_desc, sizeof(d.weapon_desc));
     memcpy(d.armor_desc, s.armor_desc, sizeof(d.armor_desc));
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_TARGET_ITEM_ESSENCE(const F138_TARGET_ITEM_ESSENCE & s, TARGET_ITEM_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.num_use_pertime = s.num_use_pertime;
     d.num_area = s.num_area;
     for(int i=0;i<5;i++) d.area_id[i] = s.area_id[i];
     d.id_skill = s.id_skill;
     d.skill_level = s.skill_level;
     d.use_in_combat = s.use_in_combat;
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_TASKDICE_ESSENCE(const F138_TASKDICE_ESSENCE & s, TASKDICE_ESSENCE & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     for(int i=0;i<20;i++) {
         d.task_lists[i].id = s.task_lists[i].id;
         d.task_lists[i].probability = s.task_lists[i].probability;
     }
     d.use_on_pick = s.use_on_pick;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_TITLE_CONFIG(const F138_TITLE_CONFIG & s, TITLE_CONFIG & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.desc, s.desc, sizeof(d.desc));
     memcpy(d.condition, s.condition, sizeof(d.condition));
     d.color = s.color;
     d.after_name = s.after_name;
     d.broadcast = s.broadcast;
}

static inline void conv138_TOUCH_SHOP_CONFIG(const F138_TOUCH_SHOP_CONFIG & s, TOUCH_SHOP_CONFIG & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     for(int i=0;i<8;i++) {
         memcpy(d.page[i].title, s.page[i].title, sizeof(d.page[i].title));
         for(int j=0;j<16;j++) {
             d.page[i].item[j].id = s.page[i].item[j].id;
             d.page[i].item[j].num = s.page[i].item[j].num;
             d.page[i].item[j].price = s.page[i].item[j].price;
         }
     }
}

static inline void conv138_WEAPON_ESSENCE(const F138_WEAPON_ESSENCE & s, WEAPON_ESSENCE & d)
{
     d.id = s.id;
     d.id_major_type = s.id_major_type;
     d.id_sub_type = s.id_sub_type;
     memcpy(d.name, s.name, sizeof(d.name));
     d.require_projectile = s.require_projectile;
     memcpy(d.file_model_right, s.file_model_right, sizeof(d.file_model_right));
     memcpy(d.file_model_left, s.file_model_left, sizeof(d.file_model_left));
     memcpy(d.file_matter, s.file_matter, sizeof(d.file_matter));
     memcpy(d.file_icon, s.file_icon, sizeof(d.file_icon));
     d.require_strength = s.require_strength;
     d.require_agility = s.require_agility;
     d.require_energy = s.require_energy;
     d.require_tili = s.require_tili;
     d.character_combo_id = s.character_combo_id;
     d.require_level = s.require_level;
     d.level = s.level;
     d.fixed_props = s.fixed_props;
     d.damage_low = s.damage_low;
     d.damage_high_min = s.damage_high_min;
     d.damage_high_max = s.damage_high_max;
     d.magic_damage_low = s.magic_damage_low;
     d.magic_damage_high_min = s.magic_damage_high_min;
     d.magic_damage_high_max = s.magic_damage_high_max;
     d.attack_range = s.attack_range;
     d.short_range_mode = s.short_range_mode;
     d.durability_min = s.durability_min;
     d.durability_max = s.durability_max;
     d.levelup_addon = s.levelup_addon;
     d.material_need = s.material_need;
     d.price = s.price;
     d.shop_price = s.shop_price;
     d.repairfee = s.repairfee;
     d.drop_probability_socket0 = s.drop_probability_socket0;
     d.drop_probability_socket1 = s.drop_probability_socket1;
     d.drop_probability_socket2 = s.drop_probability_socket2;
     d.make_probability_socket0 = s.make_probability_socket0;
     d.make_probability_socket1 = s.make_probability_socket1;
     d.make_probability_socket2 = s.make_probability_socket2;
     d.probability_addon_num0 = s.probability_addon_num0;
     d.probability_addon_num1 = s.probability_addon_num1;
     d.probability_addon_num2 = s.probability_addon_num2;
     d.probability_addon_num3 = s.probability_addon_num3;
     d.probability_unique = s.probability_unique;
     for(int i=0;i<32;i++) {
         d.addons[i].id_addon = s.addons[i].id_addon;
         d.addons[i].probability_addon = s.addons[i].probability_addon;
     }
     for(int i=0;i<32;i++) {
         d.rands[i].id_rand = s.rands[i].id_rand;
         d.rands[i].probability_rand = s.rands[i].probability_rand;
     }
     for(int i=0;i<16;i++) {
         d.uniques[i].id_unique = s.uniques[i].id_unique;
         d.uniques[i].probability_unique = s.uniques[i].probability_unique;
     }
     d.durability_drop_min = s.durability_drop_min;
     d.durability_drop_max = s.durability_drop_max;
     d.decompose_price = s.decompose_price;
     d.decompose_time = s.decompose_time;
     d.element_id = s.element_id;
     d.element_num = s.element_num;
     d.pile_num_max = s.pile_num_max;
     d.has_guid = s.has_guid;
     d.proc_type = s.proc_type;
}

static inline void conv138_PLAYER_ACTION_INFO_CONFIG(const F138_PLAYER_ACTION_INFO_CONFIG & s, PLAYER_ACTION_INFO_CONFIG & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.action_name, s.action_name, sizeof(d.action_name));
     memcpy(d.action_prefix, s.action_prefix, sizeof(d.action_prefix));
     for(int i=0;i<13;i++) {
         memcpy(d.action_weapon_suffix[i].suffix, s.action_weapon_suffix[i].suffix, sizeof(d.action_weapon_suffix[i].suffix));
     }
     d.hide_weapon = s.hide_weapon;
}

static inline void conv138_FASHION_WEAPON_CONFIG(const F138_FASHION_WEAPON_CONFIG & s, FASHION_WEAPON_CONFIG & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     for(int i=0;i<13;i++) d.action_mask[i] = s.action_mask[i];
}

static inline void conv138_COMPLEX_TITLE_CONFIG(const F138_COMPLEX_TITLE_CONFIG & s, COMPLEX_TITLE_CONFIG & d)
{
     d.id = s.id;
     memcpy(d.name, s.name, sizeof(d.name));
     memcpy(d.desc, s.desc, sizeof(d.desc));
     memcpy(d.condition, s.condition, sizeof(d.condition));
     d.color = s.color;
     d.after_name = s.after_name;
     d.broadcast = s.broadcast;
     memcpy(d.sub_titles, s.sub_titles, sizeof(d.sub_titles));
}


#endif // _ELEMENTTYPES138_H_
