#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>

class ClapTrap
{
public:
	ClapTrap();
	ClapTrap(const std::string &name);
	ClapTrap(const ClapTrap &ct);
	~ClapTrap();

	ClapTrap &operator=(const ClapTrap &ct);

	void			attack(const std::string& target);
	void			takeDamage(unsigned int amount);
	void			beRepaired(unsigned int amount);
	std::string		getName();
	unsigned int	getHp();
	unsigned int	getEnergyP();
	unsigned int	getAttackDamage();
	int				useEnergy();
protected:
	ClapTrap(const std::string &name, unsigned int hp,
		unsigned int ep, unsigned int damage);
private:
	std::string		name;
	unsigned int	hit_points;
	unsigned int	energy_points;
	unsigned int	attack_damage;
};

#endif
